// Uso: g++ -o v3 cpp/v3_nativo.cpp && ./v3 10
#include <iostream>
#include <string>

std::string unidades[] = {"cero", "uno", "dos", "tres", "cuatro", "cinco", "seis", "siete", "ocho", "nueve"};

std::string convertir(int n) {
    if (n < 10) return unidades[n];
    return std::to_string(n) + " (conversión completa pendiente)";
}

int main(int argc, char* argv[]) {
    int num = argc > 1 ? std::stoi(argv[1]) : 10;
    std::cout << convertir(num) << std::endl;
    return 0;
}
