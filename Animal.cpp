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

void Animal::makeSound() { std::cout << "ANIMAL MADE SOUND\n"; }

void Animal::printInfos() {
  std::cout << "ANIMAL printInfos\n";
  std::cout << "NAME  : " << m_name << '\n';
  std::cout << "AGE   : " << m_age << '\n';
  std::cout << "HEIGHT: " << m_height << '\n';
  std::cout << "WEIGHT: " << m_weight << '\n';
}

// Dog
Dog::Dog(std::string name, std::size_t age, double height, double weight,
         std::string race)
    : Animal(name, age, height, weight), m_race(race) {
  std::cout << "DOG CREATED" << counter << '\n';
  counter++;
};
Dog::~Dog() {
  std::cout << "DOG DESTROYED" << counter << '\n';
  counter++;
}

void Dog::makeSound() { std::cout << "DOG MADE SOUND\n"; }

void Dog::printInfos() {
  std::cout << "DOG printInfos\n";
  Animal::printInfos();
  std::cout << "RACE  : " << m_race << '\n';
}
