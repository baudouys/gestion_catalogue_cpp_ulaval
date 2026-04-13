/**
 * @file Menu.h
 * @brief Déclaration de la classe Menu liée au formulaire d'accueil Menu
 * @author Equipe 14 (Mathilde Barrois & Benjamin Audouys)
 */

#ifndef MENU_H
#define MENU_H

#include <QMainWindow>
#include "Catalogue.h"
#include "Date.h"
#include "AjoutVetement.h"
#include "AjoutElectronique.h"
#include "Aide.h"
#include "SupprimerProduit.h"
#include "ContratException.h"
#include "ui_Menu.h"


/**
 * @class Menu
 * @brief Classe principale représentant l'interface graphique de l'application de gestion de catalogue.
 *
 * Cette classe hérite de QMainWindow et fournit l'interface principale de l'application.
 */
class Menu : public QMainWindow
{
    Q_OBJECT

public:
    /**
     * @brief Constructeur de la classe Menu.
     *
     * @param parent Pointeur vers le widget parent.
     */
    Menu(QWidget *parent = nullptr);
    
    /**
     * @brief Destructeur de la classe Menu.
     */
    ~Menu();

private:
    /**
     * @brief Interface utilisateur de la fenêtre principale.
     */
    Ui::Menu ui;
    
    /**
     * @brief Pointeur vers le catalogue de produits.
     *
     * Cet attribut représente le catalogue de produits géré par l'application.
     */
    commerce::Catalogue* m_catalogue;

private slots: // Ensemble des différentes actions possibles depuis le menu
    /**
     * @brief Charge un catalogue depuis un fichier texte.
     *
     * Ouvre une boîte de dialogue pour sélectionner un fichier texte contenant un catalogue,
     * puis charge ce catalogue dans l'application.
     */
    void chargerCatalogue();
    
    /**
     * @brief Ouvre un menu pour ajouter un produit au catalogue.
     *
     * Affiche un sous-menu permettant de choisir entre l'ajout d'un vêtement
     * ou d'un produit électronique.
     */
    void ajouterProduit();
    
    /**
     * @brief Ouvre le formulaire d'ajout d'un vêtement et l'ajoute au catalogue.
     *
     * Affiche une boîte de dialogue pour saisir les informations d'un vêtement,
     * puis ajoute ce vêtement au catalogue si les informations sont valides.
     */
    void ajouterVetement();
    
    /**
     * @brief Ouvre le formulaire d'ajout d'un produit électronique et l'ajoute au catalogue.
     *
     * Affiche une boîte de dialogue pour saisir les informations d'un produit électronique,
     * puis ajoute ce produit au catalogue si les informations sont valides.
     */
    void ajouterElectronique();
    
    /**
     * @brief Supprime un produit du catalogue.
     *
     * Ouvre une boîte de dialogue pour sélectionner un produit à supprimer à partir
     * de son code, puis le retire du catalogue.
     */
    void supprimerProduit();
    
    /**
     * @brief Met à jour l'affichage du catalogue dans l'interface utilisateur.
     *
     * Affiche le contenu du catalogue dans le QTextEdit de l'interface.
     */
    void afficherCatalogue();
    
    /**
     * @brief Affiche la fenêtre d'aide.
     *
     * Ouvre une boîte de dialogue contenant des informations d'aide pour l'utilisateur.
     */
    void afficherAide();
    
    /**
     * @brief Met à jour la date de dernière mise à jour du catalogue.
     *
     * Met à jour la date de dernière modification du catalogue avec la date actuelle.
     */
    void mettreAJourDateCatalogue();
};

#endif // MENU_H