// VStutvumine.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>

int main()
{
	int arv1, arv2;
	std::cout << "Sisesta esimene arv: ";
	std::cin >> arv1;
	std::cout << "Sisesta teine arv: ";
	std::cin >> arv2;
	std::cout << "Arvutmise tulemus on: " << (arv2 - arv1) * 2 << std::endl;
}
