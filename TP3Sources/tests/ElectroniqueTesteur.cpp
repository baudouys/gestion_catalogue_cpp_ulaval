/**
 * @file ElectroniqueTesteur.cpp
 * @brief Tests unitaires pour la classe Electronique.
 * @author Equipe 14 (Mathilde Barrois & Benjamin Audouys)
 */

#include<gtest/gtest.h>
#include "Electronique.h"
#include "ContratException.h"

using namespace commerce;

/**
 * @brief Test du constructeur de la classe Electronique avec des paramètres valides.
 * Vérifie que les attributs sont correctement initialisés.
 */
TEST(Electronique, ConstructeurValide)
{
    Electronique e("Casque Bluetooth", 89.99, "PRD-CASQ-58", 12, true);

    // Vérification de chaque attribut
    EXPECT_EQ(e.reqDescription(), "Casque Bluetooth"); // description
    EXPECT_DOUBLE_EQ(e.reqPrix(), 89.99); // prix
    EXPECT_EQ(e.reqCode(), "PRD-CASQ-58"); // code produit
    EXPECT_EQ(e.reqGarantieMois(), 12); // durée de garantie
    EXPECT_TRUE(e.reqEstReconditionne()); // produit reconditionné
}

/**
 * @brief Test du constructeur de la classe Electronique avec une garantie négative.
 * Vérifie qu'une exception de précondition est levée dans ce cas.
 */
TEST(Electronique, ConstructeurGarantieNegative)
{
    EXPECT_THROW(Electronique("Casque Bluetooth", 89.99, "PRD-CASQ-58", -5, true), PreconditionException);
}

/**
 * @brief Test de l'opérateur d'égalité entre deux objets Electronique identiques.
 * Vérifie que l'opérateur retourne vrai pour deux mêmes objets.
 */
TEST(Electronique, OperateurEgaliteVrai)
{
    Electronique e1("Casque Bluetooth", 89.99, "PRD-CASQ-58", 12, true);
    Electronique e2("Casque Bluetooth", 89.99, "PRD-CASQ-58", 12, true);

    EXPECT_TRUE(e1 == e2);
}

/**
 * @brief Test de l'opérateur d'égalité entre deux objets Electronique différents.
 * Vérifie que l'opérateur retourne faux pour deux objets différents.
 */
TEST(Electronique, OperateurEgaliteFaux)
{
    Electronique e1("Casque Bluetooth", 89.99, "PRD-CASQ-58", 12, true);
    Electronique e2("Casque Bluetooth", 89.99, "PRD-CASQ-58", 12, false);
    // il faut bien veiller ici à mettre des codes produit valides
    // sinon une exception sera levée avant que le test ne puisse être validé

    ASSERT_FALSE(e1 == e2);
}

/**
 * @brief Test de la méthode reqProduitFormate pour un produit reconditionné.
 * Vérifie que la chaîne formatée est correcte.
 */
TEST(Electronique, ReqProduitFormate)
{
    Electronique e("Casque Bluetooth", 89.99, "PRD-CASQ-58", 12, true);

    std::string attendu =
        "Produit Electronique\n"
        "Casque Bluetooth\n"
        "89.99\n"
        "PRD-CASQ-58\n"
        "Garantie : 12 mois\n"
        "reconditionné"; // chaine attendue

    EXPECT_EQ(e.reqProduitFormate(), attendu);
}

/**
 * @brief Test de la méthode reqProduitFormate pour un produit neuf.
 * Vérifie que la chaîne formatée est correcte.
 */
TEST(Electronique, ReqProduitFormateNeuf)
{
    Electronique e("Casque Bluetooth", 89.99, "PRD-CASQ-58", 24, false);

    std::string attendu =
        "Produit Electronique\n"
        "Casque Bluetooth\n"
        "89.99\n"
        "PRD-CASQ-58\n"
        "Garantie : 24 mois\n"
        "neuf"; // chaine attendue

    EXPECT_EQ(e.reqProduitFormate(), attendu);
}

/**
 * @brief Test de la méthode clone de la classe Electronique.
 * Vérifie que la méthode clone crée une copie correcte de l'objet Electronique.
 */
TEST(Electronique, Clone) {
    Electronique e("Casque Bluetooth", 89.99, "PRD-CASQ-58", 12, true);

    std::unique_ptr<Produit> clone = e.clone();

    EXPECT_EQ(e.reqProduitFormate(), clone->reqProduitFormate());
}
