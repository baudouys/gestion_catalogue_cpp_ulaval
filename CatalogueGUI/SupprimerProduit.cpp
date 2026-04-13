/**
 * @file SupprimerProduit.cpp
 * @brief Implémentation des méthodes de la classe SupprimerProduit lié au formulaire associé
 * @author Equipe 14 (Mathilde Barrois & Benjamin Audouys)
 */

#include "SupprimerProduit.h"
#include "ui_SupprimerProduit.h"
#include <QMessageBox>

// Constructeur de la classe SupprimerProduit
SupprimerProduit::SupprimerProduit(commerce::Catalogue* catalogue, QWidget *parent)
: QDialog(parent), m_catalogue(catalogue)
{
    ui.setupUi(this);

    connect(ui.pushButtonOk, SIGNAL(clicked()), this, SLOT(validerSuppression()));
    connect(ui.pushButtonAnnuler, SIGNAL(clicked()), this, SLOT(reject()));
}

// Fonction qui valide la suppression d'un produit.
void SupprimerProduit::validerSuppression()
{
    QString code = ui.lineEditCode->text().trimmed();

    if (code.isEmpty()) {
        QMessageBox::warning(this, "Erreur", "Veuillez entrer un code de produit.");
        return;
    }

    try {
        m_catalogue->supprimerProduit(code.toStdString());
        QMessageBox::information(this, "Succès", "Le produit a été supprimé.");
        accept();
    } catch (const std::exception& e) {
        QMessageBox::warning(this, "Erreur", e.what());
    }
}