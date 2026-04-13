/********************************************************************************
** Form generated from reading UI file 'AjoutElectronique.ui'
**
** Created by: Qt User Interface Compiler version 5.15.13
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_AJOUTELECTRONIQUE_H
#define UI_AJOUTELECTRONIQUE_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QCheckBox>
#include <QtWidgets/QDialog>
#include <QtWidgets/QDoubleSpinBox>
#include <QtWidgets/QLabel>
#include <QtWidgets/QLineEdit>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QSpinBox>

QT_BEGIN_NAMESPACE

class Ui_AjoutElectronique
{
public:
    QLabel *label_3;
    QLabel *label_4;
    QPushButton *pushButtonAnnuler;
    QLineEdit *lineEditNom;
    QLineEdit *lineEditCode;
    QPushButton *pushButtonOk;
    QLabel *label_5;
    QDoubleSpinBox *doubleSpinBoxPrix;
    QLabel *label;
    QLabel *label_2;
    QLabel *label_6;
    QSpinBox *spinBoxGarantie;
    QCheckBox *checkBoxRecondition;

    void setupUi(QDialog *AjoutElectronique)
    {
        if (AjoutElectronique->objectName().isEmpty())
            AjoutElectronique->setObjectName(QString::fromUtf8("AjoutElectronique"));
        AjoutElectronique->resize(460, 448);
        label_3 = new QLabel(AjoutElectronique);
        label_3->setObjectName(QString::fromUtf8("label_3"));
        label_3->setGeometry(QRect(10, 160, 58, 16));
        label_4 = new QLabel(AjoutElectronique);
        label_4->setObjectName(QString::fromUtf8("label_4"));
        label_4->setGeometry(QRect(10, 210, 81, 16));
        pushButtonAnnuler = new QPushButton(AjoutElectronique);
        pushButtonAnnuler->setObjectName(QString::fromUtf8("pushButtonAnnuler"));
        pushButtonAnnuler->setGeometry(QRect(330, 400, 80, 24));
        lineEditNom = new QLineEdit(AjoutElectronique);
        lineEditNom->setObjectName(QString::fromUtf8("lineEditNom"));
        lineEditNom->setGeometry(QRect(80, 100, 171, 24));
        lineEditCode = new QLineEdit(AjoutElectronique);
        lineEditCode->setObjectName(QString::fromUtf8("lineEditCode"));
        lineEditCode->setGeometry(QRect(110, 200, 113, 24));
        pushButtonOk = new QPushButton(AjoutElectronique);
        pushButtonOk->setObjectName(QString::fromUtf8("pushButtonOk"));
        pushButtonOk->setGeometry(QRect(50, 400, 80, 24));
        label_5 = new QLabel(AjoutElectronique);
        label_5->setObjectName(QString::fromUtf8("label_5"));
        label_5->setGeometry(QRect(10, 260, 91, 16));
        doubleSpinBoxPrix = new QDoubleSpinBox(AjoutElectronique);
        doubleSpinBoxPrix->setObjectName(QString::fromUtf8("doubleSpinBoxPrix"));
        doubleSpinBoxPrix->setGeometry(QRect(80, 150, 81, 25));
        doubleSpinBoxPrix->setDecimals(2);
        doubleSpinBoxPrix->setMaximum(9999.989999999999782);
        label = new QLabel(AjoutElectronique);
        label->setObjectName(QString::fromUtf8("label"));
        label->setGeometry(QRect(90, 30, 301, 41));
        QFont font;
        font.setPointSize(20);
        label->setFont(font);
        label_2 = new QLabel(AjoutElectronique);
        label_2->setObjectName(QString::fromUtf8("label_2"));
        label_2->setGeometry(QRect(10, 110, 58, 16));
        label_6 = new QLabel(AjoutElectronique);
        label_6->setObjectName(QString::fromUtf8("label_6"));
        label_6->setGeometry(QRect(10, 310, 58, 16));
        spinBoxGarantie = new QSpinBox(AjoutElectronique);
        spinBoxGarantie->setObjectName(QString::fromUtf8("spinBoxGarantie"));
        spinBoxGarantie->setGeometry(QRect(90, 300, 42, 25));
        checkBoxRecondition = new QCheckBox(AjoutElectronique);
        checkBoxRecondition->setObjectName(QString::fromUtf8("checkBoxRecondition"));
        checkBoxRecondition->setGeometry(QRect(120, 260, 101, 22));

        retranslateUi(AjoutElectronique);
        QObject::connect(pushButtonAnnuler, SIGNAL(clicked()), AjoutElectronique, SLOT(close()));

        QMetaObject::connectSlotsByName(AjoutElectronique);
    } // setupUi

    void retranslateUi(QDialog *AjoutElectronique)
    {
        AjoutElectronique->setWindowTitle(QCoreApplication::translate("AjoutElectronique", "AjoutElectronique", nullptr));
        label_3->setText(QCoreApplication::translate("AjoutElectronique", "Prix", nullptr));
        label_4->setText(QCoreApplication::translate("AjoutElectronique", "Code produit", nullptr));
        pushButtonAnnuler->setText(QCoreApplication::translate("AjoutElectronique", "Annuler", nullptr));
        pushButtonOk->setText(QCoreApplication::translate("AjoutElectronique", "OK", nullptr));
        label_5->setText(QCoreApplication::translate("AjoutElectronique", "Reconditionn\303\251", nullptr));
        label->setText(QCoreApplication::translate("AjoutElectronique", "Ajout d'un \303\251lectronique", nullptr));
        label_2->setText(QCoreApplication::translate("AjoutElectronique", "Nom", nullptr));
        label_6->setText(QCoreApplication::translate("AjoutElectronique", "Garantie", nullptr));
        checkBoxRecondition->setText(QCoreApplication::translate("AjoutElectronique", "coch\303\251 si oui", nullptr));
    } // retranslateUi

};

namespace Ui {
    class AjoutElectronique: public Ui_AjoutElectronique {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_AJOUTELECTRONIQUE_H
