#pragma once
#include <iostream>

namespace Animals {
	class Animal
	{
	public:
		Animal() { std::cout << "\nCreated Animal!\n"; };
		virtual ~Animal() { std::cout << "~Animal()"; };
		virtual void makeSound()const = 0;
	};
	namespace Wild {
		class Wolf : public Animal {
		public:
			Wolf() { std::cout << "Created Wolf!\n"; };
			virtual void makeSound()const override { std::cout << "Ayyyyyy\n"; };
		};
		class Dog : public Animal {
		public:
			Dog() { std::cout << "Created Dog!\n"; };
			virtual void makeSound()const override { std::cout << "GavGavGav\n"; };
		};
		class Lion : public Animal {
		public:
			Lion() { std::cout << "Created Lion!\n"; };
			virtual void makeSound()const override { std::cout << "Arrrrrr\n"; };
		};
	};
}