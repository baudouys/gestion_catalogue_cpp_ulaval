/**
 * @file ProduitTesteur.cpp
 * @brief Tests unitaires pour la classe Produit et ses classes dérivées.
 * @author Equipe 14 (Mathilde Barrois & Benjamin Audouys)
 */

#include <stdlib.h>
#include <iostream>
#include<gtest/gtest.h>
#include "Produit.h"
#include "Electronique.h"
#include "validationFormat.h"   // util::validerCodeProduit

using namespace util;
using namespace commerce;


/**
 * @brief Test du constructeur de la classe Produit avec des paramètres valides.
 * Vérifie que les attributs sont correctement initialisés.
 * Utilise la classe dérivée Electronique pour tester.
 */
TEST(Produit, ConstructeurValide)
{
    Electronique p("Jean slim", 49.90, "PRD-JEAN-39", 12, false);
    // Vérification de chaque attribut
    EXPECT_EQ(p.reqDescription(), "Jean slim"); // description
    EXPECT_DOUBLE_EQ(p.reqPrix(), 49.90); // prix
    EXPECT_EQ(p.reqCode(), "PRD-JEAN-39"); // code produit
}

/**
 * @brief Test du constructeur de la classe Produit avec une description vide.
 * Vérifie qu'une exception de précondition est levée dans ce cas.
 * Utilise la classe dérivée Electronique pour tester.
 */
TEST(Produit, ConstructeurDescriptionVide)
{
    EXPECT_THROW(Electronique("", 49.90, "PRD-JEAN-39", 12, false), PreconditionException);
}

/**
 * @brief Test du constructeur de la classe Produit avec un prix négatif.
 * Vérifie qu'une exception de précondition est levée dans ce cas.
 * Utilise la classe dérivée Electronique pour tester.
 */
TEST(Produit, ConstructeurPrixNegatif)
{
    EXPECT_THROW(Electronique("Jean slim", -5.0, "PRD-JEAN-39", 12, false), PreconditionException);
}

/**
 * @brief Test du constructeur de la classe Produit avec un code invalide.
 * Vérifie qu'une exception de précondition est levée dans ce cas.
 * Utilise la classe dérivée Electronique pour tester.
 */
TEST(Produit, ConstructeurCodeInvalide)
{
    EXPECT_THROW(Electronique("Jean slim", 49.90, "ABC-123", 12, false), PreconditionException);
}

/**
 * @brief Test de la méthode asgPrix avec un prix valide.
 * Vérifie que le prix est correctement modifié.
 * Utilise la classe dérivée Electronique pour tester.
 */
TEST(Produit, AsgPrixValide)
{
    Electronique p("Jean slim", 49.90, "PRD-JEAN-39", 12, false);
    p.asgPrix(59.90);
    EXPECT_DOUBLE_EQ(p.reqPrix(), 59.90);
}

/**
 * @brief Test de la méthode asgPrix avec un prix négatif.
 * Vérifie qu'une exception de précondition est levée dans ce cas.
 * Utilise la classe dérivée Electronique pour tester.
 */
TEST(Produit, AsgPrixNegatif)
{
    Electronique p("Jean slim", 49.90, "PRD-JEAN-39", 12, false);
    EXPECT_THROW(p.asgPrix(-10), PreconditionException);
}

/**
 * @brief Test de la méthode asgPrix avec un prix invalide pour le code produit.
 * Vérifie qu'une exception de précondition est levée dans ce cas.
 * Utilise la classe dérivée Electronique pour tester.
 */
TEST(Produit, AsgPrixInvalidePourCode)
{
    Electronique p("Jean slim", 49.90, "PRD-JEAN-39", 12, false);
    EXPECT_THROW(p.asgPrix(99999), PreconditionException);
}

/**
 * @brief Test de l'opérateur d'égalité entre deux objets Produit identiques.
 * Vérifie que l'opérateur retourne vrai pour des objets égaux.
 * Utilise la classe dérivée Electronique pour tester.
 */
TEST(Produit, OperateurEgaliteVrai)
{
    Electronique p1("Jean slim", 49.90, "PRD-JEAN-39", 12, false);
    Electronique p2("Jean slim", 49.90, "PRD-JEAN-39", 12, false);
    EXPECT_TRUE(p1 == p2);
}

/**
 * @brief Test de l'opérateur d'égalité entre deux objets Produit différents.
 * Vérifie que l'opérateur retourne faux pour des objets différents.
 * Utilise la classe dérivée Electronique pour tester.
 */
TEST(Produit, OperateurEgaliteFaux)
{
    Electronique p1("Jean slim", 49.90, "PRD-JEAN-39", 12, false);
    Electronique p2("Jean slim", 39.90, "PRD-JEAN-39", 12, false);
    EXPECT_FALSE(p1 == p2);
}

/**
 * @brief Test de la méthode reqProduitFormate.
 * Vérifie que la chaîne formatée est correcte.
 * Utilise la classe dérivée Electronique pour tester.
 */
TEST(Produit, ReqProduitFormate)
{
    Electronique p("Jean slim", 49.90, "PRD-JEAN-39", 12, false);
    std::string attendu =
        "Produit Electronique\n"
        "Jean slim\n"
        "49.9\n"
        "PRD-JEAN-39\n"
        "Garantie : 12 mois\n"
        "neuf";
    EXPECT_EQ(p.reqProduitFormate(), attendu);
}

