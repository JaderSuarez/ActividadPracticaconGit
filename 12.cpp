// 12.cpp.cpp : Este archivo contiene la función "main". La ejecución del programa comienza y termina ahí.
// Jader Suarez
// 12. Hacer un programa que calcule el promedio de tres números ingresados por

#include <iostream>
using namespace std;

int main()
{
    double num1, num2, num3, promedio;

    std::cout << "Ingrese el primer número: " << endl;
    std::cin >> num1;

    std::cout << "Ingrese el segundo número: " << endl;
    std::cin >> num2;

    std::cout << "Ingrese el tercer número: " << endl;
    std::cin >> num3;

    promedio = (num1 + num2 + num3) / 3.0;

    std::cout << "El promedio de los tres números es: " << promedio << endl;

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
