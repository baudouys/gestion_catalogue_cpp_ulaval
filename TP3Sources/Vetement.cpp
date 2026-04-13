/**
 * @file Vetement.cpp
 * @brief Implémentation des méthodes de la classe Vetement.
 * @author Equipe 14 (Mathilde Barrois & Benjamin Audouys)
 */

#include "Vetement.h"
#include "ContratException.h"

using namespace std;

namespace commerce
{

// Fonction utilitaire pour valider la taille d'un vêtement.
bool tailleValide(const std::string& t)
{
    return t == "XS" || t == "S" || t == "M" ||
           t == "L" || t == "XL" || t == "XXL";
}

// Constructeur de la classe Vetement
Vetement::Vetement(const string& p_description,
                   double p_prix,
                   const string& p_code,
                   const string& p_taille,
                   const string& p_couleur)
    : Produit(p_description, p_prix, p_code),
      m_taille(p_taille),
      m_couleur(p_couleur)
{
    // Vérification des préconditions
    PRECONDITION(tailleValide(p_taille));
    PRECONDITION(!p_couleur.empty());
    // Vérification des invariants
    verifieInvariant();
}

// Accesseur pour l'attribut m_taille
const std::string& Vetement::reqTaille() const {
    return m_taille;
}

// Accesseur pour l'attribut m_couleur
const std::string& Vetement::reqCouleur() const {
    return m_couleur;
}

// Opérateur de comparaison d'égalité entre deux objets Vetement
bool Vetement::operator==(const Vetement& p_autre) const
{
    return Produit::operator==(p_autre) &&
           m_taille == p_autre.m_taille &&
           m_couleur == p_autre.m_couleur;
}

// Méthode pour formater les informations d'un objet vetement 
std::string Vetement::reqProduitFormate() const
{
    ostringstream os;

    os << "Produit Vetement\n";
    os << Produit::reqProduitFormate() << "\n";
    os << "Taille : " << m_taille << "\n";
    os << "Couleur : " << m_couleur;

    return os.str();
}

// Méthode pour cloner un objet Vetement
std::unique_ptr<Produit> Vetement::clone() const {
    return std::make_unique<Vetement>(*this);
}

// Vérification des invariants de la classe Vetement
void Vetement::verifieInvariant() const
{
    INVARIANT(tailleValide(m_taille));
    INVARIANT(!m_couleur.empty());
}

} // namespace commerce