/**
 * @file ProduitException.cpp
 * @brief Implémentation des méthodes de la classe ProduitException
 * @author Equipe 14 (Mathilde Barrois & Benjamin Audouys)
 */

#include "ProduitException.h"

namespace commerce
{
// Constructeur de la classe ProduitException
ProduitException::ProduitException(const std::string& p_raison)
    : std::runtime_error(p_raison){}

// Constructeur de la classe ProduitAbsentException
ProduitAbsentException::ProduitAbsentException(const std::string& p_raison)
    : ProduitException(p_raison){}

// Constructeur de la classe ProduitDejaPresentException
ProduitDejaPresentException::ProduitDejaPresentException(const std::string& p_raison)
    : ProduitException(p_raison){}

} // namespace commerce