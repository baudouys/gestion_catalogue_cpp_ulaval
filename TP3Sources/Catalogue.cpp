/**
 * @file Catalogue.cpp
 * @brief Implémentation des méthodes de la classe Catalogue.
 * @author Equipe 14 (Mathilde Barrois & Benjamin Audouys)
 */

#include "Catalogue.h"
#include <algorithm>

using namespace std;

namespace commerce
{

// Constructeur de la classe Catalogue.
Catalogue::Catalogue(const string& p_nom,
                     const util::Date& p_dateDerniereMiseAJour)
    : m_nom(p_nom),
      m_dateDerniereMiseAJour(p_dateDerniereMiseAJour)
{
    PRECONDITION(!p_nom.empty());
    verifieInvariant();
}

// Constructeur de copie de la classe Catalogue.
Catalogue::Catalogue(const Catalogue& p_autre)
    : m_nom(p_autre.m_nom),
      m_dateDerniereMiseAJour(p_autre.m_dateDerniereMiseAJour)
{
    // Clonage profond du vecteur
    for (const auto& prod : p_autre.m_produits)
    {
        m_produits.push_back(prod->clone());
    }
}

// Opérateur d’assignation de la classe Catalogue.
Catalogue& Catalogue::operator=(const Catalogue& p_autre)
{
    if (this != &p_autre)
    {
        m_nom = p_autre.m_nom;
        m_dateDerniereMiseAJour = p_autre.m_dateDerniereMiseAJour;

        // On reconstruit entièrement le vecteur
        m_produits.clear();
        for (const auto& prod : p_autre.m_produits)
        {
            m_produits.push_back(prod->clone());
        }
    }
    return *this;
}

// Accesseur pour le nom du catalogue.
const std::string& Catalogue::reqNom() const {
    return m_nom; 
}

// Accesseur pour la date de la dernière mise à jour.
const util::Date& Catalogue::reqDateDerniereMiseAJour() const {
    return m_dateDerniereMiseAJour; 
}


// Méthode pour obtenir le nombre de produits dans le catalogue.
std::size_t Catalogue::reqNombreProduits() const { 
    return m_produits.size(); 
}

// Méthode pour ajouter un produit au catalogue
void Catalogue::ajouterProduit(const Produit& p_produit)
{
    // Vérifier si le produit existe déjà (tous attributs identiques)
    for (const auto& prod : m_produits)
    {
        if (*prod == p_produit)
        {
            // Lancer l’exception avec le fichier et la ligne
            throw PreconditionException(__FILE__, __LINE__, "Produit déjà présent avec les mêmes attributs");
        }
    }

    // Si pas trouvé, on clone et on ajoute dans le vector
    m_produits.push_back(p_produit.clone());
}

// Méthode pour formater les informations du catalogue.
std::string Catalogue::reqCatalogueFormate() const
{
    ostringstream os;

    os << "Catalogue " << m_nom << "\n";
    os << "Derniere mise a jour : "
       << m_dateDerniereMiseAJour.reqDateFormatee() << "\n";

    for (const auto& p : m_produits)
    {
        os << p->reqProduitFormate() << "\n";
    }

    return os.str();
}


// Supprime un produit du catalogue connaissant son code.
void Catalogue::supprimerProduit(const std::string& p_codeProduit)
{
    for (auto iter = m_produits.begin(); iter != m_produits.end(); ++iter)
    {
        if ((*iter)->reqCode() == p_codeProduit)
        {
            m_produits.erase(iter);
            INVARIANTS();
            return;
        }
    }

    throw ProduitAbsentException("Produit absent : " + p_codeProduit);
}


// Méthode pour retrouver un produit dans le catalogue selon son code.
const Produit& Catalogue::reqProduit(const std::string& p_codeProduit) const
{
    for (const auto& p : m_produits)
    {
        if (p->reqCode() == p_codeProduit)
        {
            return *p;
        }
    }

    throw ProduitAbsentException("Produit absent : " + p_codeProduit);
}

// Méthode pour vérifier les invariants de la classe Catalogue.
void Catalogue::verifieInvariant() const
{
    INVARIANT(!m_nom.empty());
}

// Fonction pour charger un catalogue à partir d'un fichier texte.
Catalogue Catalogue::chargerCatalogueDepuisFichierTxt(const string& nomFichier) {
    ifstream fichier(nomFichier);
    if (!fichier.is_open()) { // Vérification de l'ouverture du fichier
        throw runtime_error("Impossible d'ouvrir le fichier " + nomFichier);
    }

    if (!util::validerFormatFichier(fichier)) { // Vérification du format du fichier
        throw runtime_error("Format de fichier invalide");
    }

    fichier.clear();
    fichier.seekg(0, ios::beg); // Repositionnement du pointeur de lecture au début du fichier

    string nomCatalogue;
    int jour, mois, annee;
    string ligne;

    // Lire le nom du catalogue
    getline(fichier, nomCatalogue);

    // Lire la date de mise à jour
    getline(fichier, ligne);
    istringstream fluxDate(ligne);
    fluxDate >> jour >> mois >> annee;
    util::Date date(jour, mois, annee);

    // Créer l'objet catalogue avec le nom et la date lus
    Catalogue catalogue(nomCatalogue, date);

    // Lire les produits présents dans le catalogue
    while (getline(fichier, ligne)) {
        istringstream flux(ligne);
        string champ;
        vector<string> champs;

        // Lire chaque champ séparé par une virgule et l'ajouter au vecteur
        while (getline(flux, champ, ',')) {
            champs.push_back(champ);
        }

        string type = champs[0];
        string nom = champs[1];
        double prix = stod(champs[2]);
        string code = champs[3];

        if (type == "Electronique") { // Produit de type Electronique
            int garantieMois = stoi(champs[4]);
            bool estReconditionne = (champs[5] == "1");
            Electronique e(nom, prix, code, garantieMois, estReconditionne);
            catalogue.ajouterProduit(e);
        } else if (type == "Vetement") { // Produit de type Vetement
            string taille = champs[4];
            string couleur = champs[5];
            Vetement v(nom, prix, code, taille, couleur);
            catalogue.ajouterProduit(v);
        }
    }

    return catalogue;
}

// Fonction pour modifier la dernière date de mise à jour du catalogue.
void Catalogue::setDateDerniereMiseAJour(const util::Date& date) {
    m_dateDerniereMiseAJour = date;
}

} // namespace commerce