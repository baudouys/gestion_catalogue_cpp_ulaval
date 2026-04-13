#include "validationFormat.h"

using namespace std;

namespace util {

//// Validation du code produit ////

// Fonction pour convertir un caractère en entier
int charToValue(char c) {
    if (isdigit(c)) {
        return c - '0';
    } else if (isalpha(c)) {
        return toupper(c) - 'A' + 1;
    }
    return 0;
}

// Fonction pour calculer la clé de contrôle
int calculerCleControle(const string& p_nom, double p_prix) {
    string partieCentrale = genererPartieCentrale(p_nom, p_prix); // Générer la partie centrale
    int sommePonderee = 0;

    // Ajouter les 4 caractères du nom
    for (size_t i = 0; i < 4; ++i) {
        sommePonderee += charToValue(partieCentrale[i]);
    }

    // Ajouter les 2 chiffres après la virgule du prix (cents)
    int cents = static_cast<int>(p_prix * 100) % 100; // conversion du prix de double à entier
    sommePonderee += (cents / 10) + (cents % 10);

    return sommePonderee % 100;
}

// Fonction pour générer la partie centrale
string genererPartieCentrale(const string& p_nom, double p_prix) {
    string partieCentrale;

    // Extraire les 4 premiers caractères du nom 
    for (char c : p_nom) {
        if (isalpha(c)) { // permet d'ignorer les symboles qui ne sont pas des caractères
            partieCentrale += toupper(c);
            if (partieCentrale.size() == 4) break;
        }
    }
    // Compléter avec 'X' si besoin
    while (partieCentrale.length() < 4) {
        partieCentrale += 'X';
    }

    return partieCentrale;
}

// Fonction pour valider le code produit
bool validerCodeProduit(const string& p_code, const string& p_nom, double p_prix) {
    // Vérifier le format général du code
    if (p_code.length() != 11 || p_code.substr(0, 4) != "PRD-" || p_code[8] != '-') {
        return false;
    }

    // Extraire la partie centrale et la clé de contrôle 
    string partieCentrale = p_code.substr(4, 4);
    string cleControleStr = p_code.substr(9, 2);

    // Vérifier que la clé de contrôle est bien un nombre à 2 chiffres
    if (cleControleStr.length() != 2 || !isdigit(cleControleStr[0]) || !isdigit(cleControleStr[1])) {
        return false;
    }
    int cleControle = (cleControleStr[0] - '0') * 10 + (cleControleStr[1] - '0'); // Conversion de cleControleStr en entier

    // Générer la partie centrale attendue à partir du nom
    string partieCentraleAttendue = genererPartieCentrale(p_nom, p_prix);

    // Vérifier si la partie centrale correspond
    if (partieCentrale != partieCentraleAttendue) {
        return false;
    }

    // Calculer la clé de contrôle attendue
    int cleControleAttendue = calculerCleControle(p_nom, p_prix);

    // Vérifier si la clé de contrôle correspond
    return (cleControle == cleControleAttendue);
    // Cette condition est la dernière vérification -> renvoie True si elle est vérifiée
}

//// Validation du format du fichier ////

    bool validerFormatFichier(istream& p_is) {
        locale::global(locale("C")); // Définir la locale en C

        string ligne;
        int numeroLigne = 0;
        bool premiereLigne = true;
        bool deuxiemeLigne = false;

        while (getline(p_is, ligne)) {
            numeroLigne++;

            // Vérifier qu'il n'y a pas de ligne vide
            if (ligne.empty()) {
                return false;
            }

            // Première ligne : nom du catalogue
            if (premiereLigne) {
                premiereLigne = false;
                deuxiemeLigne = true;
                continue;
            }

            // Deuxième ligne : date de mise à jour (jj mm aaaa)
            if (deuxiemeLigne) {
                deuxiemeLigne = false;
                istringstream flux(ligne);
                int jour, mois, annee;
                if (!(flux >> jour >> mois >> annee) || jour <= 0 || mois <= 0 || annee <= 0) {
                    return false;
                }
                continue;
            }

            // Lignes suivantes : produits
            istringstream flux(ligne);
            string champ_lu;
            vector<string> champs;

            // Lire chaque champ séparé par une virgule
            while (getline(flux, champ_lu, ',')) {
                champs.push_back(champ_lu);
            }

            // Vérifier qu'il y a au moins 4 champs (type, nom, prix, codeProduit)
            if (champs.size() < 4) {
                return false;
            }

            // Vérifier le type de produit et les attributs spécifiques
            string type = champs[0];
            if (type == "Electronique") {
                if (champs.size() != 6) {
                    return false;
                }
                // Vérifier que garantieMois est un entier valide
                for (char c : champs[4]) {
                    if (!isdigit(c)) {
                        return false;
                    }
                }
                // Vérifier que estReconditionne est 0 ou 1
                if (champs[5] != "0" && champs[5] != "1") {
                    return false;
                }
            } else if (type == "Vetement") {
                if (champs.size() != 6) {
                    return false;
                }
                // Vérifier que taille est valide
                string taille = champs[4];
                if (taille != "XS" && taille != "S" && taille != "M" && taille != "L" && taille != "XL" && taille != "XXL") {
                    return false;
                }
                // Vérifier que couleur n'est pas vide
                if (champs[5].empty()) {
                    return false;
                }
            } else {
                // Type de produit inconnu
                return false;
            }

            // Vérifier le format du prix
            bool prixValide = true;
            bool pointTrouve = false;
            for (char c : champs[2]) {
                if (!isdigit(c) && c != '.') {
                    prixValide = false;
                    break;
                }
                if (c == '.') {
                    if (pointTrouve) {
                        prixValide = false;
                        break;
                    }
                    pointTrouve = true;
                }
            }
            if (!prixValide) {
                return false;
            }

            // Convertir le prix en double
            try {
                size_t pos;
                double prixProduit = stod(champs[2], &pos);
                if (pos != champs[2].size()) {
                    return false;
                }
            } catch (const invalid_argument&) {
                return false;
            } catch (const out_of_range&) {
                return false;
            }

            // Vérifier le format du codeProduit
            double prixProduit = stod(champs[2]);
            if (!validerCodeProduit(champs[3], champs[1], prixProduit)) {
                return false;
            }

            // Vérifier qu'il y a au moins 2 lignes (nom, date)
            if (numeroLigne < 2) {
                return false;
            }
        }
        p_is.clear();
        p_is.seekg(0, ios::beg);
        return true;
    }
} // namespace util

