/**
 * @file VetementTesteur.cpp
 * @brief Tests unitaires pour la classe Vetement.
 * @author Equipe 14 (Mathilde Barrois & Benjamin Audouys)
 */

#include <gtest/gtest.h>
#include "Vetement.h"
#include "ContratException.h"

using namespace commerce;

/**
 * @brief Test du constructeur de la classe Vetement avec des paramètres valides.
 * Vérifie que les attributs sont correctement initialisés.
 */
TEST(Vetement, ConstructeurValide) {
    Vetement v("T-shirt coton", 19.95, "PRD-TSHI-70", "M", "Blanc");
    
    // Vérification de chaque attribut
    EXPECT_EQ(v.reqDescription(), "T-shirt coton"); // description
    EXPECT_DOUBLE_EQ(v.reqPrix(), 19.95); // prix
    EXPECT_EQ(v.reqCode(), "PRD-TSHI-70"); // code produit
    EXPECT_EQ(v.reqTaille(), "M"); // taille
    EXPECT_EQ(v.reqCouleur(), "Blanc"); // couleur
}

/**
 * @brief Test du constructeur de la classe Vetement avec une taille invalide.
 * Vérifie qu'une exception de précondition est levée dans ce cas.
 */TEST(Vetement, ConstructeurTailleInvalide) {
    EXPECT_THROW(Vetement("T-shirt coton", 19.95, "PRD-TSHI-70", "INVALIDE", "Blanc"), PreconditionException);
}

/**
 * @brief Test du constructeur de la classe Vetement avec une couleur vide.
 * Vérifie qu'une exception de précondition est levée dans ce cas.
 */
TEST(Vetement, ConstructeurCouleurVide) {
    EXPECT_THROW(Vetement("T-shirt coton", 19.95, "PRD-TSHI-70", "M", ""), PreconditionException);
}

/**
 * @brief Test de l'opérateur d'égalité entre deux objets Vetement identiques.
 * Vérifie que l'opérateur retourne vrai pour deux mêmes objets.
 */
TEST(Vetement, OperateurEgaliteVrai) {
    Vetement v1("T-shirt coton", 19.95, "PRD-TSHI-70", "M", "Blanc");
    Vetement v2("T-shirt coton", 19.95, "PRD-TSHI-70", "M", "Blanc");
    EXPECT_TRUE(v1 == v2);
}

/**
 * @brief Test de l'opérateur d'égalité entre deux objets Vetement différents.
 * Vérifie que l'opérateur retourne faux pour deux objets différents.
 */
TEST(Vetement, OperateurEgaliteFaux) {
    Vetement v1("T-shirt coton", 19.95, "PRD-TSHI-70", "M", "Blanc");
    Vetement v2("T-shirt coton", 19.95, "PRD-TSHI-70", "L", "Blanc");
    EXPECT_FALSE(v1 == v2);
}

/**
 * @brief Test de la méthode reqProduitFormate.
 * Vérifie que la chaîne formatée est correcte.
 */
TEST(Vetement, ReqProduitFormate) {
    Vetement v("T-shirt coton", 19.95, "PRD-TSHI-70", "M", "Blanc");
    std::string attendu =
        "Produit Vetement\n"
        "T-shirt coton\n"
        "19.95\n"
        "PRD-TSHI-70\n"
        "Taille : M\n"
        "Couleur : Blanc"; // chaine attendue
    EXPECT_EQ(v.reqProduitFormate(), attendu);
}

/**
 * @brief Test de la méthode clone.
 * Vérifie que la méthode clone crée une copie correcte de l'objet.
 */
TEST(Vetement, Clone) {
    Vetement v("T-shirt coton", 19.95, "PRD-TSHI-70", "M", "Blanc");
    std::unique_ptr<Produit> clone = v.clone();
    EXPECT_EQ(v.reqProduitFormate(), clone->reqProduitFormate());
}
