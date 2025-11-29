#pragma once
#include "Animal.h"

namespace Animals {
	namespace Birds {
		class Bird : public Animal
		{
		public:
			Bird() { std::cout << "\nCreated Bird!\n"; };
		};
		namespace Domestic {
			class Chicken : public Bird {
			public:
				Chicken() { std::cout << "Created Chicken!\n"; };
				virtual void makeSound()const override { std::cout << "Kokoko\n"; };
			};
			class Duck : public Bird {
			public:
				Duck() { std::cout << "Created Duck!"; };
				virtual void makeSound()const override { std::cout << "KryaKryaKrya\n"; };
			};
			class Eagle : public Bird {
			public:
				Eagle() { std::cout << "Created Eagle!"; };
				virtual void makeSound()const override { std::cout << "Shout of Eagle\n"; };
			};
		}

	}

}