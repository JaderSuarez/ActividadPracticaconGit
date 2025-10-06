// Escribe un algoritmo que dados 3 números, determine si los números se están incrementando, disminuyendo o ninguno de lo anterior.Por ejemplo : 1, 4, 19 -- > estáincrementando; 33, 10, 1 -- > está disminuyendo; 3, 18, 10 -- > Ni se incrementa ni sedisminuyendo
// Jader Suarez

#include <iostream>
using namespace std;

int main()
{
    int num1, num2, num3;
    cout << "Ingrese el primer numero: ";
    cin >> num1;
    cout << "Ingrese el segundo numero: ";
    cin >> num2;
    cout << "Ingrese el tercer numero: ";
    cin >> num3;
    if (num1 < num2 && num2 < num3)
    {
        cout << "Los numeros estan incrementando." << endl;
    }
    else if (num1 > num2 && num2 > num3)
    {
        cout << "Los numeros estan disminuyendo." << endl;
    }
    else
    {
        cout << "Los numeros no se estan incrementando ni disminuyendo." << endl;
    }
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
