

#ifndef VALIDATIONFORMAT_H
#define VALIDATIONFORMAT_H

#include <iostream>     // std::cout, std::cerr, std::cin (pour les tests surtout)
#include <string>       // std::string
#include <cctype>       // isdigit, isalpha (vérification des caractères numériques)
#include <sstream>      // std::istringstream, std::getline (lecture des lignes)
#include <vector>       // std::vector (gestion des tableaux dynamiques)
#include <fstream>      // std::ifstream (lecture des lignes d'un fichier)
#include <cstdlib>      // strtod (conversion de chaînes en double)

namespace util {

//// Validation du code produit ////
int charToValue(char c);
int calculerCleControle(const std::string& partieCentrale);
std::string genererPartieCentrale(const std::string& p_nom, double p_prix);

bool validerCodeProduit(const std::string& p_code, const std::string& p_nom, double p_prix); 

//// Validation du format du fichier ////
bool validerFormatFichier(std::istream& p_is);

} // namespace util

#endif /* VALIDATIONFORMAT_H */


