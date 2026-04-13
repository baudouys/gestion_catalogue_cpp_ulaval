/**
 * @file Produit.cpp
 * @brief Implémentation des méthodes de la classe Produit.
 * @author Equipe 14 (Mathilde Barrois & Benjamin Audouys)
 */

#include "Produit.h"

using namespace std;

namespace commerce
{
// Constructeur de la classe Produit.
Produit::Produit(const string& p_description,
                 double p_prix,
                 const string& p_code)
    : m_description(p_description),
      m_prix(p_prix),
      m_code(p_code)
{
    PRECONDITION(!p_description.empty());
    PRECONDITION(p_prix >= 0);
    PRECONDITION(util::validerCodeProduit(p_code, p_description, p_prix));

    verifieInvariant();
}

// Accesseur pour l'attribut m_description.
const std::string& Produit::reqDescription() const {
    return m_description;
}

// Accesseur pour l'attribut m_prix.
double Produit::reqPrix() const {
    return m_prix;
}

// Accesseur pour l'attribut m_code.
const std::string& Produit::reqCode() const {
    return m_code;
}

// Mutateur pour l'attribut m_prix.
void Produit::asgPrix(double p_prix)
{
    PRECONDITION(p_prix >= 0);
    PRECONDITION(util::validerCodeProduit(m_code, m_description, p_prix));

    m_prix = p_prix;

    POSTCONDITION(m_prix == p_prix);
    verifieInvariant();
}

// Opérateur de comparaison d'égalité entre deux objets Produit.
bool Produit::operator==(const Produit& p_autre) const
{
    return m_description == p_autre.m_description &&
           m_prix == p_autre.m_prix &&
           m_code == p_autre.m_code;
}

// Méthode virtuelle pour formater les informations du produit.
string Produit::reqProduitFormate() const
{
    ostringstream os;

    os << m_description << "\n";
    os << m_prix << "\n";
    os << m_code;

    return os.str();
}

// Méthode pour vérifier les invariants de la classe Produit.
void Produit::verifieInvariant() const
{
    INVARIANT(!m_description.empty());
    INVARIANT(m_prix >= 0);
    INVARIANT(util::validerCodeProduit(m_code, m_description, m_prix));
}

} // namespace commerce