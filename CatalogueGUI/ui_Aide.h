/********************************************************************************
** Form generated from reading UI file 'Aide.ui'
**
** Created by: Qt User Interface Compiler version 5.15.13
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_AIDE_H
#define UI_AIDE_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QDialog>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QTextBrowser>

QT_BEGIN_NAMESPACE

class Ui_Aide
{
public:
    QPushButton *pushButton;
    QTextBrowser *textBrowser;

    void setupUi(QDialog *Aide)
    {
        if (Aide->objectName().isEmpty())
            Aide->setObjectName(QString::fromUtf8("Aide"));
        Aide->resize(455, 383);
        pushButton = new QPushButton(Aide);
        pushButton->setObjectName(QString::fromUtf8("pushButton"));
        pushButton->setGeometry(QRect(180, 330, 91, 24));
        textBrowser = new QTextBrowser(Aide);
        textBrowser->setObjectName(QString::fromUtf8("textBrowser"));
        textBrowser->setGeometry(QRect(10, 60, 431, 221));

        retranslateUi(Aide);
        QObject::connect(pushButton, SIGNAL(clicked()), Aide, SLOT(close()));

        QMetaObject::connectSlotsByName(Aide);
    } // setupUi

    void retranslateUi(QDialog *Aide)
    {
        Aide->setWindowTitle(QCoreApplication::translate("Aide", "Aide", nullptr));
        pushButton->setText(QCoreApplication::translate("Aide", "Retour accueil", nullptr));
        textBrowser->setHtml(QCoreApplication::translate("Aide", "<!DOCTYPE HTML PUBLIC \"-//W3C//DTD HTML 4.0//EN\" \"http://www.w3.org/TR/REC-html40/strict.dtd\">\n"
"<html><head><meta name=\"qrichtext\" content=\"1\" /><style type=\"text/css\">\n"
"p, li { white-space: pre-wrap; }\n"
"</style></head><body style=\" font-family:'Ubuntu'; font-size:10pt; font-weight:400; font-style:normal;\">\n"
"<p style=\" margin-top:0px; margin-bottom:0px; margin-left:0px; margin-right:0px; -qt-block-indent:0; text-indent:0px;\">Cette application permet de d\303\251velopper le catalogue de l'entreprise.</p>\n"
"<p style=\"-qt-paragraph-type:empty; margin-top:0px; margin-bottom:0px; margin-left:0px; margin-right:0px; -qt-block-indent:0; text-indent:0px;\"><br /></p>\n"
"<p style=\" margin-top:0px; margin-bottom:0px; margin-left:0px; margin-right:0px; -qt-block-indent:0; text-indent:0px;\">Sur le menu d'accueil, vous avez la possibilit\303\251 de visualiser le catalogue de produits apr\303\250s chargement. Pour cela, il vous conviendra de pr\303\251alablement cliquer sur le menu en haut \303"
                        "\240 gauche et de s\303\251lectionner &quot;charger le catalogue&quot;.</p>\n"
"<p style=\"-qt-paragraph-type:empty; margin-top:0px; margin-bottom:0px; margin-left:0px; margin-right:0px; -qt-block-indent:0; text-indent:0px;\"><br /></p>\n"
"<p style=\" margin-top:0px; margin-bottom:0px; margin-left:0px; margin-right:0px; -qt-block-indent:0; text-indent:0px;\">Sur ce menu, il est \303\251galement possible d'ajouter un produit (v\303\252tement ou \303\251lectronique), de supprimer un produit ou tout simplement de quitter l'application.</p></body></html>", nullptr));
    } // retranslateUi

};

namespace Ui {
    class Aide: public Ui_Aide {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_AIDE_H
