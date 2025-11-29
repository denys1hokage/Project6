#include <iostream>
#include <vector>
#include <algorithm>
#include "Animal.h"
#include "Bird.h"
using namespace std;
int main()
{
	Animals::Birds::Domestic::Chicken chicken;
	Animals::Birds::Domestic::Duck duck;
	Animals::Birds::Domestic::Eagle eagle;

	Animals::Wild::Wolf wolf;
	Animals::Wild::Dog dog;
	Animals::Wild::Lion lion;

	vector<Animals::Animal*> arr;

	arr.push_back(&chicken);
	arr.push_back(&duck);
	arr.push_back(&eagle);
	arr.push_back(&wolf);
	arr.push_back(&dog);
	arr.push_back(&lion);
	cout << "\n\n=========================================================================\n\n";
	for (auto item : arr) {
		item->makeSound();
	}

}