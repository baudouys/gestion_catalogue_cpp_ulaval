/**
 * @file Electronique.h
 * @brief Déclaration de la classe Electronique et de ses méthodes.
 * @author Equipe 14 (Mathilde Barrois & Benjamin Audouys)
 */

#ifndef ELECTRONIQUE_H
#define ELECTRONIQUE_H

#include <string>
#include <memory>
#include <sstream>
#include "Produit.h"

namespace commerce
{

 /**
 * @class Electronique
 * @brief Classe représentant un produit électronique.
 *
 * Cette classe hérite de la classe Produit et ajoute des attributs spécifiques aux produits électroniques.
 */
class Electronique : public Produit
{
public:

    /**
     * @brief Constructeur de la classe Electronique.
     *
     * @param p_description Description du produit électronique.
     * @param p_prix Prix du produit électronique (doit être positif ou nul).
     * @param p_code Code du produit électronique (doit être valide).
     * @param p_garantieMois Durée de garantie en mois (doit être positive ou nulle).
     * @param p_estReconditionne Indique si le produit est reconditionné ou neuf.
     */
    Electronique(const std::string& p_description,
                 double p_prix,
                 const std::string& p_code,
                 int p_garantieMois,
                 bool p_estReconditionne);

    /**
     * @brief Accesseur pour la durée de garantie.
     *
     * @return La durée de garantie en mois.
     */
    int reqGarantieMois() const;
    
    /**
     * @brief Accesseur pour l'état de reconditionnement.
     *
     * @return true si le produit est reconditionné, false sinon.
     */
    bool reqEstReconditionne() const;

    /**
     * @brief Opérateur de comparaison d'égalité entre deux objets Electronique.
     *
     * @param p_autre Un autre objet Electronique à comparer.
     * @return true si les deux objets sont égaux, false sinon.
     */
    bool operator==(const Electronique& p_autre) const;

    /**
     * @brief Méthode pour cloner un objet Electronique.
     *
     * @return Un unique_ptr vers une copie de l'objet Electronique.
     */
    std::unique_ptr<Produit> clone() const override;
    
    /**
     * @brief Méthode pour formater les informations du produit électronique.
     *
     * Redéfinit la méthode de la classe de base pour inclure les informations spécifiques aux produits électroniques.
     *
     * @return Une chaîne de caractères formatée avec les informations du produit électronique.
     */
    std::string reqProduitFormate() const override;

private:
    /**
     * @brief Méthode pour vérifier les invariants de la classe Electronique.
     */
    void verifieInvariant() const;

    // Attributs spécifiques à un objet Electronique
    /**
     * @brief Durée de garantie en mois
    */
    int m_garantieMois;
    /**
     * @brief Indique si le produit est reconditionné
    */
    bool m_estReconditionne;
};

} // namespace commerce

#endif