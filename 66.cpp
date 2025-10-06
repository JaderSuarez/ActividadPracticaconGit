// 66.cpp.cpp : Este archivo contiene la función "main". La ejecución del programa comienza y termina ahí.
//

#include <iostream>

int main()
{
    int numero;

    do {
        std::cout << "Ingrese un número entero positivo: ";
        std::cin >> numero;

        if (std::cin.fail() || numero <= 0) {
            std::cout << "Valor no permitido. Intente de nuevo.\n";
            std::cin.clear(); // Limpia el estado de error
            std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n'); // Descarta la entrada incorrecta
        }
    } while (numero <= 0);

    std::cout << "El número ingresado es: " << numero << std::endl;
}