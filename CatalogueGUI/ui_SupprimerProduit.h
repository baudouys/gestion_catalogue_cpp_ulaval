/********************************************************************************
** Form generated from reading UI file 'SupprimerProduit.ui'
**
** Created by: Qt User Interface Compiler version 5.15.13
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_SUPPRIMERPRODUIT_H
#define UI_SUPPRIMERPRODUIT_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QDialog>
#include <QtWidgets/QLabel>
#include <QtWidgets/QLineEdit>
#include <QtWidgets/QPushButton>

QT_BEGIN_NAMESPACE

class Ui_SupprimerProduit
{
public:
    QLabel *label;
    QPushButton *pushButtonOk;
    QPushButton *pushButtonAnnuler;
    QLineEdit *lineEditCode;
    QLabel *label_2;

    void setupUi(QDialog *SupprimerProduit)
    {
        if (SupprimerProduit->objectName().isEmpty())
            SupprimerProduit->setObjectName(QString::fromUtf8("SupprimerProduit"));
        SupprimerProduit->resize(441, 398);
        label = new QLabel(SupprimerProduit);
        label->setObjectName(QString::fromUtf8("label"));
        label->setGeometry(QRect(100, 120, 251, 81));
        pushButtonOk = new QPushButton(SupprimerProduit);
        pushButtonOk->setObjectName(QString::fromUtf8("pushButtonOk"));
        pushButtonOk->setGeometry(QRect(40, 330, 80, 24));
        pushButtonAnnuler = new QPushButton(SupprimerProduit);
        pushButtonAnnuler->setObjectName(QString::fromUtf8("pushButtonAnnuler"));
        pushButtonAnnuler->setGeometry(QRect(290, 330, 80, 24));
        lineEditCode = new QLineEdit(SupprimerProduit);
        lineEditCode->setObjectName(QString::fromUtf8("lineEditCode"));
        lineEditCode->setGeometry(QRect(150, 210, 113, 24));
        label_2 = new QLabel(SupprimerProduit);
        label_2->setObjectName(QString::fromUtf8("label_2"));
        label_2->setGeometry(QRect(100, 20, 251, 71));
        QFont font;
        font.setPointSize(16);
        label_2->setFont(font);

        retranslateUi(SupprimerProduit);

        QMetaObject::connectSlotsByName(SupprimerProduit);
    } // setupUi

    void retranslateUi(QDialog *SupprimerProduit)
    {
        SupprimerProduit->setWindowTitle(QCoreApplication::translate("SupprimerProduit", "SupprimerProduit", nullptr));
        label->setText(QCoreApplication::translate("SupprimerProduit", "Entrer le code du produit \303\240 supprimer", nullptr));
        pushButtonOk->setText(QCoreApplication::translate("SupprimerProduit", "Supprimer", nullptr));
        pushButtonAnnuler->setText(QCoreApplication::translate("SupprimerProduit", "Annuler", nullptr));
        label_2->setText(QCoreApplication::translate("SupprimerProduit", "Suppression d'un produit", nullptr));
    } // retranslateUi

};

namespace Ui {
    class SupprimerProduit: public Ui_SupprimerProduit {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_SUPPRIMERPRODUIT_H
