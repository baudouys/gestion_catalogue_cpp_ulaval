/********************************************************************************
** Form generated from reading UI file 'AjoutVetement.ui'
**
** Created by: Qt User Interface Compiler version 5.15.13
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_AJOUTVETEMENT_H
#define UI_AJOUTVETEMENT_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QComboBox>
#include <QtWidgets/QDialog>
#include <QtWidgets/QDoubleSpinBox>
#include <QtWidgets/QLabel>
#include <QtWidgets/QLineEdit>
#include <QtWidgets/QPushButton>

QT_BEGIN_NAMESPACE

class Ui_AjoutVetement
{
public:
    QPushButton *pushButtonOk;
    QPushButton *pushButtonAnnuler;
    QLabel *label;
    QLabel *label_2;
    QLabel *label_3;
    QLabel *label_4;
    QLabel *label_5;
    QLabel *label_6;
    QLineEdit *lineEditNom;
    QDoubleSpinBox *doubleSpinBoxPrix;
    QLineEdit *lineEditCode;
    QLineEdit *lineEditCouleur;
    QComboBox *comboBoxTaille;

    void setupUi(QDialog *AjoutVetement)
    {
        if (AjoutVetement->objectName().isEmpty())
            AjoutVetement->setObjectName(QString::fromUtf8("AjoutVetement"));
        AjoutVetement->resize(507, 473);
        pushButtonOk = new QPushButton(AjoutVetement);
        pushButtonOk->setObjectName(QString::fromUtf8("pushButtonOk"));
        pushButtonOk->setGeometry(QRect(70, 400, 80, 24));
        pushButtonAnnuler = new QPushButton(AjoutVetement);
        pushButtonAnnuler->setObjectName(QString::fromUtf8("pushButtonAnnuler"));
        pushButtonAnnuler->setGeometry(QRect(350, 400, 80, 24));
        label = new QLabel(AjoutVetement);
        label->setObjectName(QString::fromUtf8("label"));
        label->setGeometry(QRect(130, 30, 271, 41));
        QFont font;
        font.setPointSize(20);
        label->setFont(font);
        label_2 = new QLabel(AjoutVetement);
        label_2->setObjectName(QString::fromUtf8("label_2"));
        label_2->setGeometry(QRect(30, 110, 58, 16));
        label_3 = new QLabel(AjoutVetement);
        label_3->setObjectName(QString::fromUtf8("label_3"));
        label_3->setGeometry(QRect(30, 160, 58, 16));
        label_4 = new QLabel(AjoutVetement);
        label_4->setObjectName(QString::fromUtf8("label_4"));
        label_4->setGeometry(QRect(30, 210, 81, 16));
        label_5 = new QLabel(AjoutVetement);
        label_5->setObjectName(QString::fromUtf8("label_5"));
        label_5->setGeometry(QRect(30, 260, 58, 16));
        label_6 = new QLabel(AjoutVetement);
        label_6->setObjectName(QString::fromUtf8("label_6"));
        label_6->setGeometry(QRect(30, 310, 58, 16));
        lineEditNom = new QLineEdit(AjoutVetement);
        lineEditNom->setObjectName(QString::fromUtf8("lineEditNom"));
        lineEditNom->setGeometry(QRect(100, 100, 171, 24));
        doubleSpinBoxPrix = new QDoubleSpinBox(AjoutVetement);
        doubleSpinBoxPrix->setObjectName(QString::fromUtf8("doubleSpinBoxPrix"));
        doubleSpinBoxPrix->setGeometry(QRect(100, 150, 81, 25));
        doubleSpinBoxPrix->setDecimals(2);
        doubleSpinBoxPrix->setMaximum(9999.989999999999782);
        lineEditCode = new QLineEdit(AjoutVetement);
        lineEditCode->setObjectName(QString::fromUtf8("lineEditCode"));
        lineEditCode->setGeometry(QRect(130, 200, 113, 24));
        lineEditCouleur = new QLineEdit(AjoutVetement);
        lineEditCouleur->setObjectName(QString::fromUtf8("lineEditCouleur"));
        lineEditCouleur->setGeometry(QRect(100, 300, 113, 24));
        comboBoxTaille = new QComboBox(AjoutVetement);
        comboBoxTaille->addItem(QString());
        comboBoxTaille->addItem(QString());
        comboBoxTaille->addItem(QString());
        comboBoxTaille->addItem(QString());
        comboBoxTaille->addItem(QString());
        comboBoxTaille->addItem(QString());
        comboBoxTaille->setObjectName(QString::fromUtf8("comboBoxTaille"));
        comboBoxTaille->setGeometry(QRect(100, 250, 79, 24));

        retranslateUi(AjoutVetement);
        QObject::connect(pushButtonAnnuler, SIGNAL(clicked()), AjoutVetement, SLOT(close()));

        QMetaObject::connectSlotsByName(AjoutVetement);
    } // setupUi

    void retranslateUi(QDialog *AjoutVetement)
    {
        AjoutVetement->setWindowTitle(QCoreApplication::translate("AjoutVetement", "AjoutVetement", nullptr));
        pushButtonOk->setText(QCoreApplication::translate("AjoutVetement", "OK", nullptr));
        pushButtonAnnuler->setText(QCoreApplication::translate("AjoutVetement", "Annuler", nullptr));
        label->setText(QCoreApplication::translate("AjoutVetement", "Ajout d'un v\303\252tement", nullptr));
        label_2->setText(QCoreApplication::translate("AjoutVetement", "Nom", nullptr));
        label_3->setText(QCoreApplication::translate("AjoutVetement", "Prix", nullptr));
        label_4->setText(QCoreApplication::translate("AjoutVetement", "Code produit", nullptr));
        label_5->setText(QCoreApplication::translate("AjoutVetement", "Taille", nullptr));
        label_6->setText(QCoreApplication::translate("AjoutVetement", "Couleur", nullptr));
        comboBoxTaille->setItemText(0, QCoreApplication::translate("AjoutVetement", "XS", nullptr));
        comboBoxTaille->setItemText(1, QCoreApplication::translate("AjoutVetement", "S", nullptr));
        comboBoxTaille->setItemText(2, QCoreApplication::translate("AjoutVetement", "M", nullptr));
        comboBoxTaille->setItemText(3, QCoreApplication::translate("AjoutVetement", "L", nullptr));
        comboBoxTaille->setItemText(4, QCoreApplication::translate("AjoutVetement", "XL", nullptr));
        comboBoxTaille->setItemText(5, QCoreApplication::translate("AjoutVetement", "XXL", nullptr));

    } // retranslateUi

};

namespace Ui {
    class AjoutVetement: public Ui_AjoutVetement {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_AJOUTVETEMENT_H
