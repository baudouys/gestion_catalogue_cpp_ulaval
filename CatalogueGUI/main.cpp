/**
 * @file main.cpp
 * @brief Programme principal pour lancer l'affichage du formulaire principal Menu.
 * @author Equipe 14 (Mathilde Barrois & Benjamin Audouys)
 */

#include <QApplication>
#include "Menu.h"

/**
 * @brief Fonction principale du programme.
 * 
 * Cette fonction est le point d'entrée de l'application. Elle initialise 
 * l'application Qt, crée et affiche la fenêtre principale, et lance la 
 * boucle d'événements de l'application.
 */
int main(int argc, char *argv[])
{
    // Création de l'objet QApplication qui gère l'application Qt
    QApplication app(argc, argv);
    // Création de l'instance de la fenêtre principale de l'application
    Menu fenetre;
    // Affichage de la fenêtre principale
    fenetre.show();
    // Lancement de la boucle d'événements de l'application
    return app.exec();
}