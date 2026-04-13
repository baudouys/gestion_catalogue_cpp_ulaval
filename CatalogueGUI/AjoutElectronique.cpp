/**
 * @file AjoutElectronique.cpp
 * @brief Implémentation des méthodes de la classe AjoutElectronique lié au formulaire associé
 * @author Equipe 14 (Mathilde Barrois & Benjamin Audouys)
 */

#include "AjoutElectronique.h"
#include <QMessageBox>

// Constructeur de la classe AjoutElectronique
AjoutElectronique::AjoutElectronique(QWidget *parent)
    : QDialog(parent)
{
    ui.setupUi(this);

    QObject::connect(ui.pushButtonOk, SIGNAL(clicked()), this, SLOT(valider()));
    QObject::connect(ui.pushButtonAnnuler, SIGNAL(clicked()), this, SLOT(reject()));
}


// Fonction pour récupérer le nom du produit électronique saisi par l'utilisateur.
QString AjoutElectronique::reqNom() const
{
    return ui.lineEditNom->text();
}

// Fonction pour récupérer le prix du produit électronique saisi par l'utilisateur.
double AjoutElectronique::reqPrix() const
{
    return ui.doubleSpinBoxPrix->value();
}

// Fonction pour récupérer le code du produit électronique saisi par l'utilisateur.
QString AjoutElectronique::reqCode() const
{
    return ui.lineEditCode->text();
}

// Fonction pour récupérer la durée de garantie du produit électronique saisi par l'utilisateur.
int AjoutElectronique::reqGarantie() const
{
    return ui.spinBoxGarantie->value();
}

// Fonction pour récupérer l'attribut reconditionné du produit électronique saisi par l'utilisateur.
bool AjoutElectronique::reqReconditionne() const
{
    return ui.checkBoxRecondition->isChecked();
}

// Slot appelé lors de la validation du formulaire.
void AjoutElectronique::valider()
{
    if(reqNom().isEmpty())
    {
        QMessageBox::warning(this, "Erreur", "Le nom ne doit pas être vide.");
        return;
    }
    if(reqCode().isEmpty())
    {
        QMessageBox::warning(this, "Erreur", "Le code ne doit pas être vide.");
        return;
    }
    if(reqPrix() < 0)
    {
        QMessageBox::warning(this, "Erreur", "Le prix doit être supérieur ou égal à 0.");
        return;
    }
    if(reqGarantie() < 0)
    {
        QMessageBox::warning(this, "Erreur", "La garantie doit être positive.");
        return;
    }

    accept();
}