/**
 * @file CatalogueTesteur.cpp
 * @brief Tests unitaires pour la classe Catalogue.
 * @author Equipe 14 (Mathilde Barrois & Benjamin Audouys)
 */

#include <gtest/gtest.h>
#include "Catalogue.h"
#include "ContratException.h"

using namespace commerce;
using namespace util;

/**
 * @brief Test du constructeur de la classe Catalogue avec des paramètres valides
 * Vérifie que les attributs sont correctement initialisés
 */
TEST(Catalogue, ConstructeurValide) {
    Date date(26, 8, 2025);
    Catalogue catalogue("Automne", date);
    EXPECT_EQ(catalogue.reqNom(), "Automne");
    EXPECT_EQ(catalogue.reqDateDerniereMiseAJour().reqDateFormatee(), "Mardi le 26 aout 2025");
    EXPECT_EQ(catalogue.reqNombreProduits(), 0);
}

/**
 * @brief Test du constructeur de la classe Catalogue avec un nom vide
 * Vérifie qu'une exception de précondition est levée dans ce cas
 */
TEST(Catalogue, ConstructeurNomVide) {
    Date date(26, 8, 2025);
    EXPECT_THROW(Catalogue("", date), PreconditionException);
}

/**
 * @brief Test de la méthode ajouterProduit de la classe Catalogue
 * Vérifie que les produits sont correctement ajoutés au catalogue
 */
TEST(Catalogue, AjouterProduit) {
    Date date(26, 8, 2025);
    Catalogue catalogue("Automne", date);

    // Ajout d'un produit électronique
    Electronique e("Casque Bluetooth", 89.99, "PRD-CASQ-58", 12, true);
    catalogue.ajouterProduit(e);
    EXPECT_EQ(catalogue.reqNombreProduits(), 1);

    // Ajout d'un produit vêtement
    Vetement v("T-shirt coton", 19.95, "PRD-TSHI-70", "M", "Blanc");
    catalogue.ajouterProduit(v);
    EXPECT_EQ(catalogue.reqNombreProduits(), 2);
}

/**
 * @brief Test de la méthode reqCatalogueFormate de la classe Catalogue
 * Vérifie que la méthode retourne une chaîne de caractères correctement formatée
 */
TEST(Catalogue, ReqCatalogueFormate) {
    Date date(26, 8, 2025);
    Catalogue catalogue("Automne", date);

    // Ajout de produits
    Electronique e("Casque Bluetooth", 89.99, "PRD-CASQ-58", 12, true);
    Vetement v("T-shirt coton", 19.95, "PRD-TSHI-70", "M", "Blanc");

    catalogue.ajouterProduit(e);
    catalogue.ajouterProduit(v);

    std::string attendu =
        "Catalogue Automne\n"
        "Derniere mise a jour : Mardi le 26 aout 2025\n"
        "Produit Electronique\n"
        "Casque Bluetooth\n"
        "89.99\n"
        "PRD-CASQ-58\n"
        "Garantie : 12 mois\n"
        "reconditionné\n"
        "Produit Vetement\n"
        "T-shirt coton\n"
        "19.95\n"
        "PRD-TSHI-70\n"
        "Taille : M\n"
        "Couleur : Blanc\n"; // chaine attendue

    EXPECT_EQ(catalogue.reqCatalogueFormate(), attendu);
}

/**
 * @brief Test du constructeur de copie de la classe Catalogue
 * Vérifie que le constructeur de copie crée une copie correcte
 */
TEST(Catalogue, ConstructeurCopie) {
    Date date(26, 8, 2025);
    Catalogue catalogue1("Automne", date);

    // Ajout de produits
    Electronique e("Casque Bluetooth", 89.99, "PRD-CASQ-58", 12, true);
    Vetement v("T-shirt coton", 19.95, "PRD-TSHI-70", "M", "Blanc");

    catalogue1.ajouterProduit(e);
    catalogue1.ajouterProduit(v);

    // Création d'une copie
    Catalogue catalogue2 = catalogue1;

    EXPECT_EQ(catalogue2.reqNom(), catalogue1.reqNom());
    EXPECT_EQ(catalogue2.reqDateDerniereMiseAJour().reqDateFormatee(), catalogue1.reqDateDerniereMiseAJour().reqDateFormatee());
    EXPECT_EQ(catalogue2.reqNombreProduits(), catalogue1.reqNombreProduits());
    EXPECT_EQ(catalogue2.reqCatalogueFormate(), catalogue1.reqCatalogueFormate());
}

/**
 * @brief Test de l'opérateur d'assignation de la classe Catalogue
 * Vérifie que l'opérateur d'assignation crée une copie correcte
 */
TEST(Catalogue, OperateurAssignation) {
    Date date(26, 8, 2025);
    Catalogue catalogue1("Automne", date);
    Catalogue catalogue2("Hiver", date);

    // Ajout de produits
    Electronique e("Casque Bluetooth", 89.99, "PRD-CASQ-58", 12, true);
    Vetement v("T-shirt coton", 19.95, "PRD-TSHI-70", "M", "Blanc");

    catalogue1.ajouterProduit(e);
    catalogue1.ajouterProduit(v);

    // Assignation
    catalogue2 = catalogue1;

    EXPECT_EQ(catalogue2.reqNom(), catalogue1.reqNom());
    EXPECT_EQ(catalogue2.reqDateDerniereMiseAJour().reqDateFormatee(), catalogue1.reqDateDerniereMiseAJour().reqDateFormatee());
    EXPECT_EQ(catalogue2.reqNombreProduits(), catalogue1.reqNombreProduits());
    EXPECT_EQ(catalogue2.reqCatalogueFormate(), catalogue1.reqCatalogueFormate());
}

/**
 * @brief Test de la suppression d’un produit existant
 */
TEST(CatalogueTesteur, SupprimerProduitExistant)
{
    Date date(26, 8, 2025);
    Catalogue catalogue("Automne", date);

    Vetement v("T-shirt coton", 19.95, "PRD-TSHI-70", "M", "Blanc");
    
    catalogue.ajouterProduit(v);
    catalogue.supprimerProduit(v.reqCode());
    ASSERT_EQ(catalogue.reqNombreProduits(), 0);
}

/**
 * @brief Test de la suppression d’un produit absent
 */
TEST(CatalogueTesteur, SupprimerProduitAbsent)
{
    Date date(26, 8, 2025);
    Catalogue catalogue("Automne", date);
    
    ASSERT_THROW(catalogue.supprimerProduit("CODE_INEXISTANT"), ProduitAbsentException);
}

/**
 * @brief Test de la recherche d’un produit existant
 */
TEST(CatalogueTesteur, RechercherProduitExistant)
{
    Date date(26, 8, 2025);
    Catalogue catalogue("Automne", date);
    
    Electronique e("Casque Bluetooth", 89.99, "PRD-CASQ-58", 12, true);   
    catalogue.ajouterProduit(e);
    const Produit& p = catalogue.reqProduit(e.reqCode());
    ASSERT_EQ(p.reqDescription(), "Casque Bluetooth");
}

/**
 * @brief Test de la recherche d’un produit absent
 */
TEST(CatalogueTesteur, RechercherProduitAbsent)
{
    Date date(26, 8, 2025);
    Catalogue catalogue("Automne", date);
    ASSERT_THROW(catalogue.reqProduit("CODE_INEXISTANT"), ProduitAbsentException);
}
