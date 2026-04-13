/**
 * @file Menu.cpp
 * @brief Implémentation des méthodes de la classe Menu lié au formulaire associé
 * @author Equipe 14 (Mathilde Barrois & Benjamin Audouys)
 */


#include "Menu.h"
#include "ui_Menu.h"
#include <QMessageBox>
#include <QFileDialog>
#include <QInputDialog>
#include <QMenu>
#include <QAction>
#include <QCursor>
#include <QDate>

using namespace commerce;


// Constructeur de la fenêtre principale
Menu::Menu(QWidget *parent)
    : QMainWindow(parent), m_catalogue(nullptr)
{
    ui.setupUi(this);

    // on récupère les actions possibles à faire depuis le menu
    QAction *actionChargerCatalogue = ui.actionChargerCatalogue;
    QAction *actionAjouterVetement = ui.actionVetement;
    QAction *actionAjouterElectronique = ui.actionElectronique;
    QAction *actionSupprimerProduit = ui.actionSupprimerProduit;
    QAction *actionQuitter = ui.actionQuitter;


    QObject::connect(actionChargerCatalogue, SIGNAL(triggered()), this, SLOT(chargerCatalogue()));
    QObject::connect(actionAjouterVetement, SIGNAL(triggered()), this, SLOT(ajouterVetement()));
    QObject::connect(actionAjouterElectronique, SIGNAL(triggered()), this, SLOT(ajouterElectronique()));
    QObject::connect(actionSupprimerProduit, SIGNAL(triggered()), this, SLOT(supprimerProduit()));
    QObject::connect(actionQuitter, SIGNAL(triggered()), qApp, SLOT(quit()));
    QObject::connect(ui.pushButtonAide, SIGNAL(clicked()), this, SLOT(afficherAide()));
}

// Destructeur de la fenêtre principale.
// Libération de la mémoire
Menu::~Menu()
{
    delete m_catalogue;
}

// Fonction pour ouvrir le formulaire d'ajout d'un vêtement et l'ajoute au catalogue
void Menu::ajouterVetement()
{
    AjoutVetement dlg(this);
    while(dlg.exec() == QDialog::Accepted)
    {
        QString nom = dlg.reqNom();
        double prix = dlg.reqPrix();
        QString code = dlg.reqCode();
        QString taille = dlg.reqTaille();
        QString couleur = dlg.reqCouleur();

        // Vérification du code produit
        if (!util::validerCodeProduit(code.toStdString(), nom.toStdString(), prix))
        {
            QMessageBox::warning(this, "Erreur", "Le code produit n'est pas adapté au produit.");
            continue; // formulaire reste ouvert
        }

        // Vérification des champs obligatoires
        if (nom.isEmpty() || code.isEmpty() || prix < 0 || taille.isEmpty() || couleur.isEmpty())
        {
            QMessageBox::warning(this, "Erreur", "Veuillez remplir correctement tous les champs.");
            continue;
        }

        try
        {
            commerce::Vetement v(
                nom.toStdString(),
                prix,
                code.toStdString(),
                taille.toStdString(),
                couleur.toStdString()
            );
            m_catalogue->ajouterProduit(v);
            mettreAJourDateCatalogue(); // Mettre à jour la date
            QMessageBox::information(this, "Succès", "Le vêtement a été ajouté.");
            afficherCatalogue();
            break; // produit ajouté, on sort de la boucle
        }
        catch(const ProduitDejaPresentException& e) {
            QMessageBox::warning(this, "Erreur", e.what());
        }
        catch(const PreconditionException& e) {
            QMessageBox::warning(this, "Erreur", e.what());
        }
        catch(const ContratException& e) {
            QMessageBox::warning(this, "Erreur", e.what());
        }
    }
    afficherCatalogue();
}

// Fonction pour ouvrir le formulaire d'ajout d'un produit électronique et l'ajoute au catalogue
void Menu::ajouterElectronique()
{
    AjoutElectronique dlg(this);

    while(dlg.exec() == QDialog::Accepted)
    {
        QString nom = dlg.reqNom();
        double prix = dlg.reqPrix();
        QString code = dlg.reqCode();
        int garantie = dlg.reqGarantie();
        bool reconditionne = dlg.reqReconditionne();

        // Vérification du code produit
        if (!util::validerCodeProduit(code.toStdString(), nom.toStdString(), prix))
        {
            QMessageBox::warning(this, "Erreur", "Le code produit n'est pas adapté au produit.");
            continue; // formulaire reste ouvert
        }

        // Vérification des champs obligatoires
        if (nom.isEmpty() || code.isEmpty() || prix < 0 || garantie < 0)
        {
            QMessageBox::warning(this, "Erreur", "Veuillez remplir correctement tous les champs.");
            continue;
        }

        try
        {
            commerce::Electronique e(
                nom.toStdString(),
                prix,
                code.toStdString(),
                garantie,
                reconditionne
            );

            m_catalogue->ajouterProduit(e);
            mettreAJourDateCatalogue(); // Mettre à jour la date
            QMessageBox::information(this, "Succès", "Le produit électronique a été ajouté.");
            afficherCatalogue();
            break; // produit ajouté, on sort de la boucle
        }
        catch(const ProduitDejaPresentException& e) {
            QMessageBox::warning(this, "Erreur", e.what());
        }
        catch(const PreconditionException& e) {
            QMessageBox::warning(this, "Erreur", e.what());
        }
        catch(const ContratException& e) {
            QMessageBox::warning(this, "Erreur", e.what());
        }
    }
    afficherCatalogue();
}

// Fonction qui met à jour l'affichage du catalogue dans le QTextEdit
void Menu::afficherCatalogue()
{
    if (!m_catalogue) return;

    QString catalogueFormate = QString::fromStdString(m_catalogue->reqCatalogueFormate());

    ui.textEditCatalogue->setPlainText(catalogueFormate);
}

// Fonction pour charger un catalogue depuis un fichier texte.
void Menu::chargerCatalogue()
{
    QString fileName = QFileDialog::getOpenFileName(this, tr("Ouvrir le catalogue"), "", tr("Fichiers texte (*.txt)"));
    if (!fileName.isEmpty()) {
        try {
            if (m_catalogue != nullptr) {
                delete m_catalogue;
            }
            std::string fileNameStd = fileName.toStdString();
            m_catalogue = new Catalogue(Catalogue::chargerCatalogueDepuisFichierTxt(fileNameStd));
            afficherCatalogue();
        } catch (const std::exception& e) {
            QMessageBox::critical(this, tr("Erreur"), tr("Erreur lors du chargement du catalogue: ") + QString(e.what()));
        }
    }
}

// Menu pour ajouter un produit
void Menu::ajouterProduit()
{
    QMenu menu(this);
    QAction* actionVetement = menu.addAction(tr("Vêtement"));
    QAction* actionElectronique = menu.addAction(tr("Électronique"));

    QAction* selectedAction = menu.exec(QCursor::pos());
    if (!selectedAction) return;

    if (selectedAction == actionVetement) ajouterVetement();
    else if (selectedAction == actionElectronique) ajouterElectronique();

    afficherCatalogue();
}

// Fonction pour supprimer un produit
void Menu::supprimerProduit()
{
    if (!m_catalogue) {
        QMessageBox::warning(this, "Erreur", "Il faut d'abord charger le catalogue.");
        return;
    }

    SupprimerProduit dlg(m_catalogue, this);
    dlg.exec();

    mettreAJourDateCatalogue();
    afficherCatalogue();
}

// Afficher la fenêtre d'aide
void Menu::afficherAide()
{
    Aide dialog(this);
    dialog.exec();
}

// Fonction qui met à jour la date du catalogue dans l'interface
void Menu::mettreAJourDateCatalogue() {
    if (m_catalogue) {
        // Obtenir la date actuelle
        QDate dateActuelle = QDate::currentDate();
        // Mettre à jour la date du catalogue
        m_catalogue->setDateDerniereMiseAJour(util::Date(dateActuelle.day(), dateActuelle.month(), dateActuelle.year()));
    }
}
