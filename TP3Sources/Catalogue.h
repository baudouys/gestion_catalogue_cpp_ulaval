/**
 * @file Catalogue.h
 * @brief Déclaration de la classe Catalogue et de ses méthodes.
 * @author Equipe 14 (Mathilde Barrois & Benjamin Audouys)
 */

#ifndef CATALOGUE_H
#define CATALOGUE_H

#include <string>
#include <vector>
#include <memory>
#include <sstream>
#include "Produit.h"
#include "Electronique.h"
#include "Vetement.h"
#include "Date.h"
#include "ProduitException.h"
#include "validationFormat.h"

namespace commerce
{

 /**
 * @class Catalogue
 * @brief Classe représentant un catalogue de produits.
 *
 * Cette classe permet de gérer une collection de produits à vendre.
 */
class Catalogue
{
public:

    /**
     * @brief Constructeur de la classe Catalogue.
     *
     * @param p_nom Nom du catalogue (doit être non vide).
     * @param p_dateDerniereMiseAJour Date de la dernière mise à jour du catalogue.
     */
    Catalogue(const std::string& p_nom,
              const util::Date& p_dateDerniereMiseAJour);

    /**
     * @brief Constructeur de copie de la classe Catalogue.
     *
     * @param p_autre Un autre objet Catalogue à copier.
     */
    Catalogue(const Catalogue& p_autre);

    /**
     * @brief Opérateur d'assignation de la classe Catalogue.
     *
     * @param p_autre Un autre objet Catalogue à assigner.
     * @return Une référence vers l'objet courant.
     */
    Catalogue& operator=(const Catalogue& p_autre);

    /**
     * @brief Accesseur pour le nom du catalogue.
     *
     * @return Une référence constante vers le nom du catalogue.
     */
    const std::string& reqNom() const;
    
    /**
     * @brief Accesseur pour la date de la dernière mise à jour.
     *
     * @return Une référence constante vers la date de la dernière mise à jour.
     */
    const util::Date& reqDateDerniereMiseAJour() const;

    /**
     * @brief Méthode pour obtenir le nombre de produits dans le catalogue.
     *
     * @return Le nombre de produits dans le catalogue.
     */
    std::size_t reqNombreProduits() const;

    /**
     * @brief Méthode pour ajouter un produit au catalogue.
     *
     * @param p_nouveauProduit Le produit à ajouter.
     */
    void ajouterProduit(const Produit& p_nouveauProduit);

    /**
     * @brief Méthode pour formater les informations du catalogue.
     *
     * @return Une chaîne de caractères formatée avec les informations du catalogue.
     */
    std::string reqCatalogueFormate() const;

    /**
     * @brief Méthode pour supprimer un produit du catalogue.
     *
     * @param p_codeProduit Le produit à supprimer du catalogue.
     */
    void supprimerProduit(const std::string& p_codeProduit);
    
    /**
     * @brief Méthode pour retrouver un produit dans le catalogue avec son code.
     *
     * @param p_nouveauProduit Le code du produit à chercher dans le catalogue.
     * @return Une référence constante vers le produit retrouvé.
     */
    const Produit& reqProduit(const std::string& p_codeProduit) const;
    
    /**
    * @brief Fonction pour charger un catalogue à partir d'un fichier.
    * 
    * @param nomFichier Nom du fichier contenant le catalogue à charger.
    * @return Le catalogue contenu dans le fichier sur le bon format.
    */
    static Catalogue chargerCatalogueDepuisFichierTxt(const std::string& nomFichier);
    
    /**
    * @brief Fonction pour modifier la dernière date de mise à jour du catalogue.
    * 
    * @param date Date courante à laquelle il faut actualiser le catalogue.
    */
    void setDateDerniereMiseAJour(const util::Date& date);
    
private:

    /**
     * @brief Méthode pour vérifier les invariants de la classe Catalogue.
     */
    void verifieInvariant() const;
    
    /**
     * @brief Méthode pour vérifier si le catalogue contient déjà un produit.
     * 
     * Méthode membre de la classe
     * 
     * @param p_codeProduit Le code du produit à vérifier.
     * @return Un booléen indiquant si le produit est présent dans le catalogue.
     */
    bool produitEstDejaPresent(const std::string& p_codeProduit) const 
    {
        for (const auto& p : m_produits) {
            if (p->reqCode() == p_codeProduit) {
                return true;
            }
        }
        return false;
    }

    // Attributs de la classe Catalogue
    /**
     * @brief Nom du catalogue
    */
    std::string m_nom;
    /**
     * @brief  Date de la dernière mise à jour
    */
    util::Date m_dateDerniereMiseAJour;
    /**
     * @brief Vecteur contenant tous les produits à vendre
    */
    std::vector<std::unique_ptr<Produit>> m_produits;
};

} // namespace commerce

#endif