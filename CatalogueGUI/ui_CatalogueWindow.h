/********************************************************************************
** Form generated from reading UI file 'CatalogueWindow.ui'
**
** Created by: Qt User Interface Compiler version 5.15.13
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_CATALOGUEWINDOW_H
#define UI_CATALOGUEWINDOW_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QDialog>
#include <QtWidgets/QLabel>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QTextEdit>

QT_BEGIN_NAMESPACE

class Ui_CatalogueWindow
{
public:
    QTextEdit *textEdit;
    QLabel *label;
    QPushButton *pushButtonRetour;

    void setupUi(QDialog *CatalogueWindow)
    {
        if (CatalogueWindow->objectName().isEmpty())
            CatalogueWindow->setObjectName(QString::fromUtf8("CatalogueWindow"));
        CatalogueWindow->resize(477, 506);
        textEdit = new QTextEdit(CatalogueWindow);
        textEdit->setObjectName(QString::fromUtf8("textEdit"));
        textEdit->setGeometry(QRect(60, 100, 361, 281));
        label = new QLabel(CatalogueWindow);
        label->setObjectName(QString::fromUtf8("label"));
        label->setGeometry(QRect(190, 50, 141, 16));
        pushButtonRetour = new QPushButton(CatalogueWindow);
        pushButtonRetour->setObjectName(QString::fromUtf8("pushButtonRetour"));
        pushButtonRetour->setGeometry(QRect(180, 420, 111, 24));

        retranslateUi(CatalogueWindow);
        QObject::connect(pushButtonRetour, SIGNAL(clicked()), CatalogueWindow, SLOT(close()));

        QMetaObject::connectSlotsByName(CatalogueWindow);
    } // setupUi

    void retranslateUi(QDialog *CatalogueWindow)
    {
        CatalogueWindow->setWindowTitle(QCoreApplication::translate("CatalogueWindow", "CatalogueWindow", nullptr));
        label->setText(QCoreApplication::translate("CatalogueWindow", "Catalogue charg\303\251 : ", nullptr));
        pushButtonRetour->setText(QCoreApplication::translate("CatalogueWindow", "Retour accueil", nullptr));
    } // retranslateUi

};

namespace Ui {
    class CatalogueWindow: public Ui_CatalogueWindow {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_CATALOGUEWINDOW_H
