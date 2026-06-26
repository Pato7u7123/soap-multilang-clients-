// Uso: g++ -o v2 cpp/v2_traduccion.cpp && ./v2 10
#include <iostream>
#include <string>

int main(int argc, char* argv[]) {
    int num = argc > 1 ? std::stoi(argv[1]) : 10;
    std::cout << "Traducción de " << num << " a español (usar API de traducción)" << std::endl;
    return 0;
}
