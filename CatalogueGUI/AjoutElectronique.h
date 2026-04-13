/**
 * @file AjoutElectronique.h
 * @brief Déclaration de la classe AjoutElectronique liée au formulaire d'ajout d'un produit électronique
 * @author Equipe 14 (Mathilde Barrois & Benjamin Audouys)
 */


#ifndef _AJOUTELECTRONIQUE_H
#define _AJOUTELECTRONIQUE_H

#include <QDialog>
#include "ui_AjoutElectronique.h"

/**
 * @class AjoutElectronique
 * @brief Classe représentant un formulaire d'ajout de produit électronique.
 *
 * Cette classe hérite de QDialog et fournit une interface utilisateur
 * pour ajouter un nouveau produit électronique au catalogue.
 * Elle gère la validation des données saisies par l'utilisateur
 * et permet de récupérer les informations du produit.
 */
class AjoutElectronique : public QDialog
{
    Q_OBJECT

public:
    /**
     * @brief Constructeur de la classe AjoutElectronique.
     *
     * @param parent Pointeur vers le widget parent.
     */
    AjoutElectronique(QWidget *parent = nullptr);
    
    /**
     * @brief Destructeur de la classe AjoutElectronique.
     */
    ~AjoutElectronique(){};

    /**
     * @brief Récupère le nom du produit électronique saisi par l'utilisateur.
     *
     * @return QString contenant le nom du produit électronique.
     */
    QString reqNom() const;
    
    /**
     * @brief Récupère le prix du produit électronique saisi par l'utilisateur.
     *
     * @return double représentant le prix du produit électronique.
     */
    double reqPrix() const;
    
    /**
     * @brief Récupère le code du produit électronique saisi par l'utilisateur.
     *
     * @return QString contenant le code du produit électronique.
     */
    QString reqCode() const;
    
    /**
     * @brief Récupère la durée de garantie du produit électronique saisie par l'utilisateur.
     *
     * @return int représentant la durée de garantie en mois.
     */
    int reqGarantie() const;
    
    /**
     * @brief Récupère l'état de reconditionnement du produit électronique.
     *
     * @return bool vrai si le produit est reconditionné, faux sinon.
     */
    bool reqReconditionne() const;

private slots:
    /**
     * @brief Slot appelé lors de la validation du formulaire.
     *
     * Cette méthode est appelée lorsque l'utilisateur clique sur le bouton OK.
     * Elle valide les informations saisies et ferme le dialogue si tout est correct.
     */
    void valider();

private:
    /**
     * @brief Interface utilisateur du formulaire d'ajout d'un produit électronique.
    */
    Ui::AjoutElectronique ui;
};

#endif