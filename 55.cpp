// Escribe un algoritmo que calcule el área de cualquier polígono. 
// Jader Suarez

#include <iostream>
#include <cmath>
using namespace std;

int main()
{
	cout << "Calculo de area de un poligono" << endl;
	int opcion;

	cout << "1. Triangulo" << endl;
	cout << "2. Cuadrado" << endl;
	cout << "3. Rectangulo" << endl;
	cout << "4. Circulo" << endl;

	cout << "Seleccione una opcion: ";
	cin >> opcion;

	switch (opcion)
	{
	case 1:
	{
		float base, altura, areaTriangulo;
		cout << "Ingrese la base del triangulo: ";
		cin >> base;
		cout << "Ingrese la altura del triangulo: ";
		cin >> altura;
		areaTriangulo = (base * altura) / 2;
		cout << "El area del triangulo es: " << areaTriangulo << endl;
		break;
	}
	case 2:
	{
		float lado, areaCuadrado;
		cout << "Ingrese el lado del cuadrado: ";
		cin >> lado;
		cout << "El area del cuadrado es: " << lado * lado << endl;
		break;
	}
	case 3:
	{
		float largo, ancho, areaRectangulo;
		cout << "Ingrese el largo del rectangulo: ";
		cin >> largo;
		cout << "Ingrese el ancho del rectangulo: ";
		cin >> ancho;
		areaRectangulo = largo * ancho;			
		cout << "El area del rectangulo es: " << areaRectangulo << endl;
		break;
	}
	case 4:
	{
		float radio, areaCirculo;
		const float PI = 3.1416f;
		cout << "Ingrese el radio del circulo: ";
		cin >> radio;
		areaCirculo = PI * pow(radio, 2);
		cout << "El area del circulo es: " << areaCirculo << endl;
		break;
	}
	default:
		cout << "Opcion no valida" << endl;
		break;
	}
}

// Ejecutar programa: Ctrl + F5 o menú Depurar > Iniciar sin depurar
// Depurar programa: F5 o menú Depurar > Iniciar depuración

// Sugerencias para primeros pasos: 1. Use la ventana del Explorador de soluciones para agregar y administrar archivos
//   2. Use la ventana de Team Explorer para conectar con el control de código fuente
//   3. Use la ventana de salida para ver la salida de compilación y otros mensajes
//   4. Use la ventana Lista de errores para ver los errores
//   5. Vaya a Proyecto > Agregar nuevo elemento para crear nuevos archivos de código, o a Proyecto > Agregar elemento existente para agregar archivos de código existentes al proyecto
//   6. En el futuro, para volver a abrir este proyecto, vaya a Archivo > Abrir > Proyecto y seleccione el archivo .sln
