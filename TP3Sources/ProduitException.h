/**
 * @file ProduitException.h
 * @brief Déclaration des classes ProduitException, ProduitAbsentException et ProduitDejaPresentException
 * @author Equipe 14 (Mathilde Barrois & Benjamin Audouys)
 */

#ifndef PRODUITEXCEPTION_H
#define PRODUITEXCEPTION_H

#include <stdexcept>
#include <string>

namespace commerce
{

/**
 * @class ProduitException
 * @brief Exception de base pour les erreurs liées aux produits.
 */
    
class ProduitException : public std::runtime_error
{
public:
    /**
     * @brief Constructeur de la classe ProduitException.
     *
     * @param p_raison La raison qui a mené à l'exception
     */
    ProduitException(const std::string& p_raison);
};

/**
 * @class ProduitAbsentException
 * @brief Exception lancée lorsqu'on supprime un produit absent du catalogue.
 * 
 * Cette classe hérite de la classe ProduitException.
 */
class ProduitAbsentException : public ProduitException
{
public:
    /**
     * @brief Constructeur de la classe ProduitAbsentException.
     *
     * @param p_raison La raison qui a mené à l'exception
     */
    ProduitAbsentException(const std::string& p_raison);
};

/**
 * @class ProduitDejaPresentException
 * @brief Exception lancée lors d'un ajout d'un produit déjà présent.
 * 
 * Cette classe hérite de la classe ProduitException.
 */
class ProduitDejaPresentException : public ProduitException
{
public:
    /**
     * @brief Constructeur de la classe ProduitDejaPresentException.
     *
     * @param p_raison La raison qui a mené à l'exception
     */
    ProduitDejaPresentException(const std::string& p_raison);
};

} // namespace commerce

#endif