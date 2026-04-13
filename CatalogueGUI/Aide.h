/**
 * @file Aide.h
 * @brief Déclaration de la classe Aide liée au formulaire d'aide
 * @author Equipe 14 (Mathilde Barrois & Benjamin Audouys)
 */

#ifndef _AIDE_H
#define _AIDE_H

#include <QDialog>
#include "ui_Aide.h"

/**
 * @class Aide
 * @brief Classe représentant une fenêtre d'aide pour l'application.
 *
 * Cette classe hérite de QDialog et fournit une interface utilisateur
 * pour afficher des informations d'aide aux utilisateurs.
 * Elle utilise une interface graphique définie dans ui_Aide.h.
 */
class Aide : public QDialog {
    Q_OBJECT

public:
    /**
     * @brief Constructeur de la classe Aide.
     *
     * @param parent Pointeur vers le widget parent.
     */
    Aide(QWidget *parent = nullptr);

private:
    /**
     * @brief Interface utilisateur de la fenêtre d'aide.
    */
    Ui::Aide ui;
};

#endif