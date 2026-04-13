/**
 * @file SupprimerProduit.h
 * @brief Déclaration de la classe SupprimerProduit liée au formulaire de suppression d'un produit
 * @author Equipe 14 (Mathilde Barrois & Benjamin Audouys)
 */

#ifndef SUPPRIMERPRODUIT_H
#define SUPPRIMERPRODUIT_H

#include <QDialog>
#include "Catalogue.h"
#include "ui_SupprimerProduit.h"


class SupprimerProduit : public QDialog
{
    Q_OBJECT

public:
    /**
     * @brief Constructeur de la classe SupprimerProduit.
     *
     * @param catalogue Pointeur vers le catalogue.
     * @param parent Pointeur vers le widget parent.
     */
    SupprimerProduit(commerce::Catalogue* catalogue, QWidget *parent = nullptr);
    
    /**
     * @brief Destructeur de la classe SupprimerProduit.
     */
    ~SupprimerProduit(){};

private:
    /**
     * @brief Interface utilisateur de la fenêtre de suppression d'un produit.
     */
    Ui::SupprimerProduit ui;
    
    /**
     * @brief Pointeur vers le catalogue de produits.
     */
    commerce::Catalogue* m_catalogue;

private slots: // Action après avoir cliqué sur le bouton Supprimer
    /**
     * @brief Valide la suppression d'un produit.
     */
    void validerSuppression();
};

#endif // SUPPRIMERPRODUIT_H