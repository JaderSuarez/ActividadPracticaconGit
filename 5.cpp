// Escribe un algoritmo que imprima el resultado de las siguientes operaciones a. - 5 + 8 * 6b. (55 + 9) % 9 c. 20 + -3 * 5 / 8 d. 5 + 15 / 3 * 2 - 8 % 3
//

#include <iostream>
#include <cmath>
#include <iomanip>

int main() {

	// Imprimir el resultado de las siguientes operaciones:
	// a. - 5 + 8 * 6
	int a = -5 + 8 * 6;
	std::cout << "a. -5 + 8 * 6 = " << a << std::endl;
	// b. (55 + 9) % 9
	int b = (55 + 9) % 9;
	std::cout << "b. (55 + 9) % 9 = " << b << std::endl;
	// c. 20 + -3 * 5 / 8
	int c = 20 + -3 * 5 / 8;
	std::cout << "c. 20 + -3 * 5 / 8 = " << c << std::endl;
	// d. 5 + 15 / 3 * 2 - 8 % 3
	int d = 5 + 15 / 3 * 2 - 8 % 3;
	std::cout << "d. 5 + 15 / 3 * 2 - 8 % 3 = " << d << std::endl;
	return 0;

}


