#include <algorithm>
#include <iostream>
#include <array>
#include <algorithm>
#include <numeric>
#include <vector>

void es0() {
    std::array<int, 10> arr = {20, 50, -10, -40, 80, -30, 70, 55, 75, 5};

    std::cout << "Array originale: ";
    for (const auto& elem : arr) {
        std::cout << elem << " ";
    }
    std::cout << "\n\n";

    // ordina
    std::sort(arr.begin(), arr.end());

    std::cout << "Array ordinato: ";
    for (const auto& elem : arr) {
        std::cout << elem << " ";
    }
    std::cout << "\n\n";

    // conta numeri multipli di 10
    int nMultipli10 = std::count_if(arr.begin(), arr.end(), [](int n) {return n % 10 == 0; });

    std::cout << "numero di numeri multili di 10: " << nMultipli10 << "\n" << std::endl;

    // controllo se tutti numeri positivi

    int numNonNegativi = std::all_of(arr.begin(), arr.end(), [](int n) {return n >= 0; });

    std::cout << "Tutti i valori sono non negativi? " << (numNonNegativi ? "SI" : "NO") << "\n"<< std::endl;
}

void es1() {
    std::cout << "es 1\n" << std::endl;

    std::pmr::vector<int> arr = {15, -3, 22, -8, 7, 0, 14, -1, 9, 30};

    for (const auto& elem : arr) {
        std::cout << elem << " ";
    }
    std::cout << "\n\n";

    // Trova il primo valore negativo presente nel vettore
    auto primNeg = std::find_if(arr.begin(), arr.end(), [](int n) {return n < 0; });

    if (primNeg != arr.end()) {
        std::cout << "Il primo numeo negaivo e': " << *primNeg << "\n";
    } else {
        std::cout << "non ci sono numei negaivi" << std::endl;
    }

    arr.erase(
        std::remove_if(arr.begin(), arr.end(), [](int n){ return n < 0; }),
        arr.end()
    );

    std::cout << "array ordinato: " << std::endl;
    for (const auto& elem : arr) {
        std::cout << elem << " ";
    }
    std::cout << "\n\n";
}

void es2() {
    std::cout << "es 2\n" << std::endl;

    std::pmr::vector<int> arr = {5, 18, 21, 40, 7, 9, 60, 11, 3, 100, 8, 2};

    for (const auto& elem : arr) {
        std::cout << elem << " ";
    }
    std::cout << "\n\n";

    auto primoMagg50 = std::find_if(arr.begin(), arr.end(), [](int n) {return n > 50; });

    if (primoMagg50 != arr.end()) {
        std::cout << "esiste almeno un numeo maggiore di 50 ed e': "<< *primoMagg50 << std::endl;
    } else {
        std::cout << "NON esiste almeno un numeo maggiore di 50" << std::endl;
    }

    arr.erase(
        remove_if(arr.begin(), arr.end(), [](int n) {return n%2 != 0; }), arr.end()
    );

    std::cout << "array ordinato: " << std::endl;
    for (const auto& elem : arr) {
        std::cout << elem << " ";
    }
    std::cout << "\n\n";
}

int main() {

    es0();

    es1();

    es2();


    std::cout << "es 3\n" << std::endl;

    std::pmr::vector<int> arr = {-5, -10, 20, 25, -30, 40, 0, -1, 60, 7};
    for (const auto& elem : arr) {
        std::cout << elem << " ";
    }
    std::cout << "\n\n";

    /*
    * Controlla se esiste almeno un valore non negativo.
Trova il primo valore maggiore di 30.
Rimuovi dal vettore tutti i valori minori di zero.
Ordina il vettore risultante in ordine crescente.
     */

    int NumNegativi = count_if(arr.begin(), arr.end(), [](int n) {return n < 0; });
    if (NumNegativi > 0) {
        std::cout << "esiste almmeno un valore negativo" << std::endl;
    } else {
        std::cout << "non esiste almmen un valore negativo" << std::endl;
    }

    auto primo = find_if(arr.begin(), arr.end(), [](int n) {return n > 30; });
    if (primo != arr.end()) {
        std::cout << "esiste almmen un numero di 30: "<< *primo << std::endl;
    } else {
        std::cout << "non esiste almmen un numero di 30" << std::endl;
    }

    arr.erase(
        remove_if(arr.begin(), arr.end(), [](int n) {return n < 0; }), arr.end()
    );

    std::sort(arr.begin(), arr.end());

    std::cout << "array ordinato: " << std::endl;
    for (const auto& elem : arr) {
        std::cout << elem << " ";
    }
    std::cout << "\n\n";


    return 0;
}