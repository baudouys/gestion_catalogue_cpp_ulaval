/**
 * @file Electronique.cpp
 * @brief Implémentation des méthodes de la classe Electronique.
 * @author Equipe 14 (Mathilde Barrois & Benjamin Audouys)
 */

#include "Electronique.h"

using namespace std;

namespace commerce
{

// Constructeur de la classe Electronique.
Electronique::Electronique(const string& p_description,
                           double p_prix,
                           const string& p_code,
                           int p_garantieMois,
                           bool p_estReconditionne)
    : Produit(p_description, p_prix, p_code),
      m_garantieMois(p_garantieMois),
      m_estReconditionne(p_estReconditionne)
{
    PRECONDITION(p_garantieMois >= 0);

    verifieInvariant();
}

// Accesseur pour l'attribut m_garantieMois.
int Electronique::reqGarantieMois() const { 
    return m_garantieMois;
}

// Accesseur pour l'attribut m_estReconditionne.
bool Electronique::reqEstReconditionne() const {
    return m_estReconditionne; 
}

// Opérateur d'égalité entre deux objets Electronique.
bool Electronique::operator==(const Electronique& p_autre) const
{
    return Produit::operator==(p_autre) &&
           m_garantieMois == p_autre.m_garantieMois &&
           m_estReconditionne == p_autre.m_estReconditionne;
}


// Redéfinition de la méthode reqProduitFormate pour inclure les informations spécifiques à Electronique.
std::string Electronique::reqProduitFormate() const
{
    ostringstream os;

    os << "Produit Electronique" << "\n";
    os << Produit::reqProduitFormate() << "\n";
    os << "Garantie : " << m_garantieMois << " mois" << "\n";
    os << (m_estReconditionne ? "reconditionné" : "neuf");

    return os.str();
}


// Méthode pour cloner un objet Electronique.
std::unique_ptr<Produit> Electronique::clone() const {
    // Utilise le constructeur de copie pour créer une nouvelle instance
    return std::make_unique<Electronique>(*this);
}

// Méthode pour vérifier les invariants de la classe Electronique.
void Electronique::verifieInvariant() const
{
    INVARIANT(m_garantieMois >= 0);
}

} // namespace commerce