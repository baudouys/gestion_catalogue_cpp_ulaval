/********************************************************************************
** Form generated from reading UI file 'Menu.ui'
**
** Created by: Qt User Interface Compiler version 5.15.13
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_MENU_H
#define UI_MENU_H

#include <QtCore/QVariant>
#include <QtWidgets/QAction>
#include <QtWidgets/QApplication>
#include <QtWidgets/QLabel>
#include <QtWidgets/QMainWindow>
#include <QtWidgets/QMenu>
#include <QtWidgets/QMenuBar>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QStatusBar>
#include <QtWidgets/QTextEdit>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_Menu
{
public:
    QAction *actionChargerCatalogue;
    QAction *actionSupprimerProduit;
    QAction *actionQuitter;
    QAction *actionVetement;
    QAction *actionElectronique;
    QWidget *centralwidget;
    QPushButton *pushButtonAide;
    QTextEdit *textEditCatalogue;
    QLabel *label;
    QLabel *label_2;
    QPushButton *pushButtonExit;
    QMenuBar *menubar;
    QMenu *menuMenu;
    QMenu *menuAjouterProduit;
    QStatusBar *statusbar;

    void setupUi(QMainWindow *Menu)
    {
        if (Menu->objectName().isEmpty())
            Menu->setObjectName(QString::fromUtf8("Menu"));
        Menu->resize(625, 600);
        actionChargerCatalogue = new QAction(Menu);
        actionChargerCatalogue->setObjectName(QString::fromUtf8("actionChargerCatalogue"));
        actionSupprimerProduit = new QAction(Menu);
        actionSupprimerProduit->setObjectName(QString::fromUtf8("actionSupprimerProduit"));
        actionQuitter = new QAction(Menu);
        actionQuitter->setObjectName(QString::fromUtf8("actionQuitter"));
        actionVetement = new QAction(Menu);
        actionVetement->setObjectName(QString::fromUtf8("actionVetement"));
        actionElectronique = new QAction(Menu);
        actionElectronique->setObjectName(QString::fromUtf8("actionElectronique"));
        centralwidget = new QWidget(Menu);
        centralwidget->setObjectName(QString::fromUtf8("centralwidget"));
        pushButtonAide = new QPushButton(centralwidget);
        pushButtonAide->setObjectName(QString::fromUtf8("pushButtonAide"));
        pushButtonAide->setGeometry(QRect(40, 510, 80, 24));
        textEditCatalogue = new QTextEdit(centralwidget);
        textEditCatalogue->setObjectName(QString::fromUtf8("textEditCatalogue"));
        textEditCatalogue->setGeometry(QRect(140, 200, 321, 231));
        label = new QLabel(centralwidget);
        label->setObjectName(QString::fromUtf8("label"));
        label->setGeometry(QRect(190, 160, 231, 31));
        label_2 = new QLabel(centralwidget);
        label_2->setObjectName(QString::fromUtf8("label_2"));
        label_2->setGeometry(QRect(130, 40, 361, 51));
        QFont font;
        font.setPointSize(20);
        label_2->setFont(font);
        pushButtonExit = new QPushButton(centralwidget);
        pushButtonExit->setObjectName(QString::fromUtf8("pushButtonExit"));
        pushButtonExit->setGeometry(QRect(500, 510, 80, 24));
        Menu->setCentralWidget(centralwidget);
        menubar = new QMenuBar(Menu);
        menubar->setObjectName(QString::fromUtf8("menubar"));
        menubar->setGeometry(QRect(0, 0, 625, 21));
        menuMenu = new QMenu(menubar);
        menuMenu->setObjectName(QString::fromUtf8("menuMenu"));
        menuAjouterProduit = new QMenu(menuMenu);
        menuAjouterProduit->setObjectName(QString::fromUtf8("menuAjouterProduit"));
        Menu->setMenuBar(menubar);
        statusbar = new QStatusBar(Menu);
        statusbar->setObjectName(QString::fromUtf8("statusbar"));
        Menu->setStatusBar(statusbar);

        menubar->addAction(menuMenu->menuAction());
        menuMenu->addAction(actionChargerCatalogue);
        menuMenu->addAction(menuAjouterProduit->menuAction());
        menuMenu->addAction(actionSupprimerProduit);
        menuMenu->addAction(actionQuitter);
        menuAjouterProduit->addAction(actionVetement);
        menuAjouterProduit->addAction(actionElectronique);

        retranslateUi(Menu);
        QObject::connect(pushButtonExit, SIGNAL(clicked()), Menu, SLOT(close()));

        QMetaObject::connectSlotsByName(Menu);
    } // setupUi

    void retranslateUi(QMainWindow *Menu)
    {
        Menu->setWindowTitle(QCoreApplication::translate("Menu", "Menu", nullptr));
        actionChargerCatalogue->setText(QCoreApplication::translate("Menu", "Charger le catalogue", nullptr));
        actionSupprimerProduit->setText(QCoreApplication::translate("Menu", "Supprimer un produit", nullptr));
        actionQuitter->setText(QCoreApplication::translate("Menu", "Quitter", nullptr));
        actionVetement->setText(QCoreApplication::translate("Menu", "Vetement", nullptr));
        actionElectronique->setText(QCoreApplication::translate("Menu", "Electronique", nullptr));
        pushButtonAide->setText(QCoreApplication::translate("Menu", "Aide", nullptr));
        label->setText(QCoreApplication::translate("Menu", "Catalogue actuel, apr\303\250s chargement :", nullptr));
        label_2->setText(QCoreApplication::translate("Menu", "Outil de gestion du catalogue", nullptr));
        pushButtonExit->setText(QCoreApplication::translate("Menu", "Quitter", nullptr));
        menuMenu->setTitle(QCoreApplication::translate("Menu", "Menu", nullptr));
        menuAjouterProduit->setTitle(QCoreApplication::translate("Menu", "Ajouter un produit", nullptr));
    } // retranslateUi

};

namespace Ui {
    class Menu: public Ui_Menu {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_MENU_H
