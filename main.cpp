#include <algorithm>
#include <iostream>
#include <array>
#include <algorithm>
#include <numeric>

int main() {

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

    std::cout << "Tutti i valori sono non negativi? " << (numNonNegativi ? "SI" : "NO") << "\n";

    std::cout << "es 1\n" << std::endl;

    

    return 0;
}
