/**
 * @file AjoutVetement.cpp
 * @brief Implémentation des méthodes de la classe AjoutVetement lié au formulaire associé
 * @author Equipe 14 (Mathilde Barrois & Benjamin Audouys)
 */

#include "AjoutVetement.h"
#include <QMessageBox>

// Constructeur de la classe AjoutVetement
AjoutVetement::AjoutVetement(QWidget *parent)
    : QDialog(parent)
{
    ui.setupUi(this);

    QObject::connect(ui.pushButtonOk, SIGNAL(clicked()), this, SLOT(valider()));
    QObject::connect(ui.pushButtonAnnuler, SIGNAL(clicked()), this, SLOT(reject()));
}

// Fonction pour récupérer le nom du vêtement saisi par l'utilisateur.
QString AjoutVetement::reqNom() const { 
    return ui.lineEditNom->text(); 
}

// Fonction pour récupérer le prix du vêtement saisi par l'utilisateur.
double AjoutVetement::reqPrix() const { 
    return ui.doubleSpinBoxPrix->value(); 
}

// Fonction pour récupérer le code du vêtement saisi par l'utilisateur.
QString AjoutVetement::reqCode() const { 
    return ui.lineEditCode->text(); 
}

// Fonction pour récupérer la taille du vêtement saisi par l'utilisateur.
QString AjoutVetement::reqTaille() const { 
    return ui.comboBoxTaille->currentText(); 
}

// Fonction pour récupérer la couleur du vêtement saisi par l'utilisateur.
QString AjoutVetement::reqCouleur() const { 
    return ui.lineEditCouleur->text();
}

// Slot appelé lors de la validation du formulaire.
void AjoutVetement::valider()
{
    if(reqNom().isEmpty())
    {
        QMessageBox::warning(this, "Erreur", "Le nom ne doit pas être vide.");
        return; // le formulaire reste ouvert
    }
    if(reqCode().isEmpty())
    {
        QMessageBox::warning(this, "Erreur", "Le code ne doit pas être vide.");
        return;
    }
    if(reqTaille().isEmpty())
    {
        QMessageBox::warning(this, "Erreur", "La taille ne doit pas être vide.");
        return;
    }
    if(reqCouleur().isEmpty())
    {
        QMessageBox::warning(this, "Erreur", "La couleur ne doit pas être vide.");
        return;
    }
    if(reqPrix() < 0)
    {
        QMessageBox::warning(this, "Erreur", "Le prix doit être supérieur ou égal à 0.");
        return;
    }

    // On ne ferme le formulaire que si tout est OK
    accept();
}