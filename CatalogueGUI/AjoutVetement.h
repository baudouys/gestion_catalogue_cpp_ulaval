/**
 * @file AjoutVetement.h
 * @brief Déclaration de la classe AjoutVetement liée au formulaire d'ajout d'un produit vetement
 * @author Equipe 14 (Mathilde Barrois & Benjamin Audouys)
 */

#ifndef _AJOUTVETEMENT_H
#define _AJOUTVETEMENT_H


#include <QDialog>
#include "ui_AjoutVetement.h"

/**
 * @class AjoutVetement
 * @brief Classe représentant un formulaire d'ajout d'un vêtement.
 *
 * Cette classe hérite de QDialog et fournit une interface utilisateur
 * pour ajouter un nouveau vêtement au catalogue.
 * Elle gère la validation des données saisies par l'utilisateur
 * et permet de récupérer les informations du produit.
 */
class AjoutVetement : public QDialog
{
    Q_OBJECT

public:
    
    /**
     * @brief Constructeur de la classe AjoutVetement.
     *
     * @param parent Pointeur vers le widget parent.
     */
    AjoutVetement(QWidget *parent = nullptr);
    
    /**
     * @brief Destructeur de la classe AjoutVetement.
     */
    ~AjoutVetement(){};

    /**
     * @brief Récupère le nom du vêtement saisi par l'utilisateur.
     *
     * @return QString contenant le nom du vêtement.
     */
    QString reqNom() const;
    
    /**
     * @brief Récupère le prix du vêtement saisi par l'utilisateur.
     *
     * @return double contenant le prix du vêtement.
     */
    double reqPrix() const;
    
    /**
     * @brief Récupère le nom du vêtement saisi par l'utilisateur.
     *
     * @return QString contenant le code du vêtement.
     */
    QString reqCode() const;
    
    /**
     * @brief Récupère le nom du vêtement saisi par l'utilisateur.
     *
     * @return QString contenant la taille du vêtement.
     */
    QString reqTaille() const;
    
    /**
     * @brief Récupère le nom du vêtement saisi par l'utilisateur.
     *
     * @return QString contenant la couleur du vêtement.
     */
    QString reqCouleur() const;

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
     * @brief Interface utilisateur du formulaire d'ajout d'un vetement.
    */
    Ui::AjoutVetement ui;
};

#endif 