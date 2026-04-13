/**
 * @file Vetement.h
 * @brief Déclaration de la classe Vetement et de ses méthodes.
 * @author Equipe 14 (Mathilde Barrois & Benjamin Audouys)
 */

#ifndef VETEMENT_H
#define VETEMENT_H

#include <string>
#include <memory>
#include <sstream>
#include "Produit.h"

namespace commerce
{

    
/**
 * @brief Fonction pour valider la taille d'un vêtement.
 *
 * Besoin d'accéder à cette fonction librement (dans gestionCatalogue) d'ou son placement ici.
 * 
 * @param t Taille à valider.
 * @return true si la taille est valide, false sinon.
 */
bool tailleValide(const std::string& t);

 /**
 * @class Vetement
 * @brief Classe représentant un produit vêtement.
 *
 * Cette classe hérite de la classe Produit et ajoute des attributs spécifiques aux vêtements,
 */
class Vetement : public Produit
{
public:

    /**
     * @brief Constructeur de la classe Vetement.
     *
     * @param p_description Description du vêtement (oit être non vide).
     * @param p_prix Prix du vêtement (doit être positif ou nul).
     * @param p_code Code du vêtement (doit être valide).
     * @param p_taille Taille du vêtement (doit être une taille valide : XS, S, M, L, XL, XXL).
     * @param p_couleur Couleur du vêtement (doit être non vide).
     */
    Vetement(const std::string& p_description,
             double p_prix,
             const std::string& p_code,
             const std::string& p_taille,
             const std::string& p_couleur);

    /**
     * @brief Accesseur pour la taille du vêtement.
     *
     * @return Une référence constante vers la taille du vêtement.
     */
    const std::string& reqTaille() const;
    
    /**
     * @brief Accesseur pour la couleur du vêtement.
     *
     * @return Une référence constante vers la couleur du vêtement.
     */    
    const std::string& reqCouleur() const;
    
    /**
     * @brief Opérateur de comparaison d'égalité entre deux objets Vetement.
     *
     * @param p_autre Un autre objet Vetement à comparer.
     * @return true si les deux objets sont égaux, false sinon.
     */
    bool operator==(const Vetement& p_autre) const;

    /**
     * @brief Méthode pour cloner un objet Vetement.
     *
     * @return Un unique_ptr vers une copie de l'objet Vetement.
     */
    std::unique_ptr<Produit> clone() const override;

    /**
     * @brief Méthode pour formater les informations du vêtement.
     *
     * Redéfinit la méthode de la classe de base pour inclure les informations spécifiques aux vêtements.
     *
     * @return Une chaîne de caractères formatée avec les informations du vêtement.
     */    
    std::string reqProduitFormate() const override;
    
private:

    /**
     * @brief Méthode pour vérifier les invariants de la classe Vetement.
     */
    void verifieInvariant() const;

    // Attributs spécifiques à un Vêtement
    /**
     * @brief Taille (XS, S, M, L, XL, XXL)
    */
    std::string m_taille;
    /**
     * @brief Couleur
    */
    std::string m_couleur;
};

} // namespace commerce

#endif