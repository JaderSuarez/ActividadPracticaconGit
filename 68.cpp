// 68.cpp.cpp : Este archivo contiene la función "main". La ejecución del programa comienza y termina ahí.
// Jader Suarez

#include <iostream>

int main()
{
    int num, positivos = 0, negativos = 0, pares = 0, impares = 0, multiplos8 = 0;
    char continuar;

    do {
        std::cout << "Ingrese un número: ";
        std::cin >> num;

        if (num > 0) positivos++;
        if (num < 0) negativos++;
        if (num % 2 == 0) pares++;
        else impares++;
        if (num % 8 == 0) multiplos8++;

        std::cout << "¿Desea ingresar otro número? (s/n): ";
        std::cin >> continuar;
    } while (continuar == 's' || continuar == 'S');

    std::cout << "\nResultados:\n";
    std::cout << "Positivos: " << positivos << std::endl;
    std::cout << "Negativos: " << negativos << std::endl;
    std::cout << "Pares: " << pares << std::endl;
    std::cout << "Impares: " << impares << std::endl;
    std::cout << "Múltiplos de 8: " << multiplos8 << std::endl;

    return 0;
}

// Ejecutar programa: Ctrl + F5 o menú Depurar > Iniciar sin depurar
// Depurar programa: F5 o menú Depurar > Iniciar depuración

// Sugerencias para primeros pasos: 1. Use la ventana del Explorador de soluciones para agregar y administrar archivos
//   2. Use la ventana de Team Explorer para conectar con el control de código fuente
//   3. Use la ventana de salida para ver la salida de compilación y otros mensajes
//   4. Use la ventana Lista de errores para ver los errores
//   5. Vaya a Proyecto > Agregar nuevo elemento para crear nuevos archivos de código, o a Proyecto > Agregar elemento existente para agregar archivos de código existentes al proyecto
//   6. En el futuro, para volver a abrir este proyecto, vaya a Archivo > Abrir > Proyecto y seleccione el archivo .sln
