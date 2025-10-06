// 30.cpp.cpp : Este archivo contiene la función "main". La ejecución del programa comienza y termina ahí.
//

#include <iostream>
using namespace std;

int main()
{
    double venta, iva, total, descuento = 0.0;

    std::cout << "Ingrese el valor de la venta: ";
    std::cin >> venta;

    iva = venta * 0.19;

    if (venta > 150000) {
        descuento = venta * 0.05;
    }

    total = venta + iva - descuento;

    std::cout << "IVA (19%): " << iva << std::endl;
    std::cout << "Descuento (5% si aplica): " << descuento << std::endl;
    std::cout << "Total a pagar: " << total << std::endl;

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
