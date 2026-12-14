#include "Animal.h"

#include <iostream>

static int counter{};

// Animal
Animal::Animal(std::string name, std::size_t age, double height, double weight)
    : m_name(name), m_age(age), m_height(height), m_weight(weight) {
  std::cout << "ANIMAL CREATED" << counter << '\n';
  counter++;
}
Animal::~Animal() {
  std::cout << "ANIMAL DESTROYED" << counter << '\n';
  counter++;
}

void Animal::makeSound() const { std::cout << "ANIMAL MADE SOUND\n"; }

void Animal::printInfos() const {
  std::cout << "ANIMAL printInfos\n";
  std::cout << "NAME  : " << m_name << '\n';
  std::cout << "AGE   : " << m_age << '\n';
  std::cout << "HEIGHT: " << m_height << '\n';
  std::cout << "WEIGHT: " << m_weight << '\n';
}

// Cat
Cat::Cat(std::string name, std::size_t age, double height, double weight,
         bool claws)
    : Animal(name, age, height, weight), m_claws(claws) {
  std::cout << "CAT CREATED" << counter << '\n';
  counter++;
}
Cat::~Cat() {
  std::cout << "CAT DESTROYED" << counter << '\n';
  counter++;
}

void Cat::makeSound() const { std::cout << "CAT MADE SOUND\n"; }

void Cat::printInfos() const {
  std::cout << "CAT printInfos\n";
  Animal::printInfos();
  std::cout << "CLAWS : " << m_claws << '\n';
}

void Cat::showClaws() const {
  std::cout << "Here are my CLAWS " << (m_claws ? "HERE" : "NOT HERE") << '\n';
}

// Dog
Dog::Dog(std::string name, std::size_t age, double height, double weight,
         std::string race)
    : Animal(name, age, height, weight), m_race(race) {
  std::cout << "DOG CREATED" << counter << '\n';
  counter++;
}
Dog::~Dog() {
  std::cout << "DOG DESTROYED" << counter << '\n';
  counter++;
}

void Dog::makeSound() const { std::cout << "DOG MADE SOUND\n"; }

void Dog::printInfos() const {
  std::cout << "DOG printInfos\n";
  Animal::printInfos();
  std::cout << "RACE  : " << m_race << '\n';
}

// Chihuahua
Chihuahua::Chihuahua(std::string name, std::size_t age, double height,
                     double weight, bool cute)
    : Dog(name, age, height, weight, "Chihuahua"), m_cute(cute) {
  std::cout << "Chihuahua CREATED" << counter << '\n';
  counter++;
}
Chihuahua::~Chihuahua() {
  std::cout << "Chihuahua DESTROYED" << counter << '\n';
  counter++;
}

void Chihuahua::makeSound() const { std::cout << "Chihuahua MADE SOUND\n"; }

void Chihuahua::printInfos() const {
  std::cout << "Chihuahua printInfos\n";
  Dog::printInfos();
  std::cout << "CUTE  : " << m_cute << '\n';
}