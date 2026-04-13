/**
 * @file Produit.h
 * @brief Déclaration de la classe Produit et de ses méthodes.
 * @author Equipe 14 (Mathilde Barrois & Benjamin Audouys)
 */

#ifndef PRODUIT_H
#define PRODUIT_H

#include <string>
#include <memory>
#include <sstream>
#include "ContratException.h"
#include "validationFormat.h" // contient util::validerCodeProduit

namespace commerce{

/**
 * @class Produit
 * @brief Classe abstraite représentant un produit.
 *
 * Cette classe définit les attributs et méthodes de base pour tous les types de produits.
 */
class Produit {    
public:
    /**
     * @brief Constructeur de la classe Produit.
     * 
     * @param p_description Description du produit (doit être non vide).
     * @param p_prix Prix du produit (doit être positif ou nul).
     * @param p_code Code du produit (doit être valide selon util::validerCodeProduit).
     */
    Produit(const std::string& p_description, double p_prix, const std::string& p_code);

    /**
     * @brief Destructeur virtuel de la classe Produit.
     */
    virtual ~Produit() {}

    /**
     * @brief Accesseur pour la description du produit.
     *
     * @return Une référence constante vers la description du produit.
     */
    const std::string& reqDescription() const;
    
    /**
     * @brief Accesseur pour le prix du produit.
     *
     * @return Le prix du produit.
     */
    double reqPrix() const;
    
    /**
     * @brief Accesseur pour le code du produit.
     *
     * @return Une référence constante vers le code du produit.
     */
    const std::string& reqCode() const;

    /**
     * @brief Mutateur pour le prix du produit.
     *
     * @param p_prix Nouveau prix du produit.
     */
    void asgPrix(double p_prix);

    /**
     * @brief Opérateur de comparaison d'égalité entre deux objets Produit.
     *
     * @param p_autre Un autre objet Produit à comparer.
     * @return true si les deux objets sont égaux, false sinon.
     */
    bool operator==(const Produit& p_autre) const;

    /**
     * @brief Méthode virtuelle pure pour cloner un objet Produit.
     *
     * Cette méthode est à implémenter dans les classes dérivées pour permettre le clonage.
     *
     * @return Un unique_ptr vers une copie de l'objet courant.
     */
    virtual std::unique_ptr<Produit> clone() const = 0;

    /**
     * @brief Méthode virtuelle pour formater les informations du produit.
     *
     * @return Une chaîne de caractères formatée avec les informations du produit.
     */
    virtual std::string reqProduitFormate() const;
    
private:
    /**
     * @brief Méthode pour vérifier les invariants de la classe Produit.
     */
    void verifieInvariant() const;

    // Attributs d'un produit de base
    /**
     * @brief Description du produit
    */
    std::string m_description;
    /**
     * @brief Prix du produit
    */
    double m_prix;
    /**
     * @brief Code du produit
    */
    std::string m_code;

};

} // namespace commerce

#endif /* PRODUIT_H */

