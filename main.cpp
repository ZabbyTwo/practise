#include <array>
#include <iostream>
#include <set>
#include <string>
#include <unordered_map>

#include "Animal.h"

int main() {
  // Arrays
  std::cout << "C-Style Array" << '\n';
  int arr_i[5]{};  // C-Style Array with a length of 5
  for (int i{0}; i < std::size(arr_i); i++) arr_i[i] = i;
  for (int i{0}; i < std::size(arr_i); i++) std::cout << arr_i[i] << '\n';
  std::cout << "C++ Array" << '\n';
  std::array<int, 5> arr_i2{};  // C++ Array with a length of 5
  for (int i{0}; i < arr_i2.size(); i++) arr_i2.at(i) = i;
  for (int i{0}; i < arr_i2.size(); i++) std::cout << arr_i2.at(i) << '\n';
  // look https://en.cppreference.com/cpp/container/array for more

  // Strings
  std::cout << "Strings" << '\n';
  std::string str{"Hello World"};
  std::cout << str << '\n';
  std::cout << str[4] << '\n';  // Since a string is a array, you can print the
  std::cout << str.at(4)
            << '\n';  // 3th char with C-Style or C++ syntax (counting from 0)
  // look https://en.cppreference.com/cpp/string/basic_string for more

  // Sets
  std::cout << "Set" << '\n';
  std::set<int> set1{1, 6, 8};
  for (auto a : set1) std::cout << a << '\n';
  set1.insert(12);
  std::cout << "After insert" << '\n';
  for (auto a : set1) std::cout << a << '\n';
  set1.erase(1);
  std::cout << "After erase" << '\n';
  for (auto a : set1) std::cout << a << '\n';
  // look https://en.cppreference.com/cpp/container/set for more

  // Hash Maps
  std::cout << "Hash Maps" << '\n';
  std::unordered_map<int, std::string> hashMap{};
  hashMap.emplace(1, "hey1");
  hashMap.emplace(2, "hey2");
  hashMap.emplace(3, "hey3");
  std::cout << hashMap[2] << '\n';
  // look https://en.cppreference.com/cpp/container/unordered_map for more

  // Inheritance
  std::cout << '\n' << "Inheritance" << '\n';
  Animal animal{"Unkown", 18, 156.8, 33.4};
  Dog dog{"Benji", 13, 15.6, 4.3, "Retriever"};
  std::cout << '\n';
  dog.makeSound();
  std::cout << '\n';
  animal.makeSound();
  std::cout << '\n';
  dog.printInfos();
  std::cout << '\n';
  animal.printInfos();
  std::cout << '\n';

  std::cout << "baseDog OBJECT SLICING\n";
  Animal baseDog =
      Dog{"baseDog", 11, 11.1, 1.1,
          "race"};  // creating a temporary Dog, but baseDog is only an Animal,
                    // so only the Animal part gets copied into it with the copy
                    // Constructor from Animal (made by the compiler, prints
                    // nothing) m_race is lost and baseDog is a normal Animal
                    // now at the ';' the temporary Dog gets destroyed, first
                    // the Dog part and then the Animal part inside of it
  std::cout << '\n';
  baseDog.makeSound();
  std::cout << '\n';
  baseDog.printInfos();
  std::cout << '\n';

  Chihuahua chi{"Ben", 1, 5.6, 4.1, true};
  std::cout << "Is cute: " << chi.isCute() << '\n';
  chi.makeSound();
  chi.printInfos();

  Chihuahua chi1{"Neb", 2, 6.5, 1.4, false};
  std::cout << "Is cute: " << chi1.isCute() << '\n';
  chi1.makeSound();
  chi1.printInfos();

  Cat cat1{"Cat", 1, 2.3, 7.6, true};
  cat1.showClaws();
  cat1.makeSound();
  cat1.printInfos();

  Cat cat2{"Tac", 1, 2.3, 7.6, false};
  cat2.showClaws();
  cat2.makeSound();
  cat2.printInfos();

  std::vector<std::unique_ptr<Animal>> Zoo;

  Zoo.push_back(std::make_unique<Animal>("An", 1, 2.3, 4.6));
  Zoo.push_back(std::make_unique<Dog>("Dog", 1, 2.3, 4.6, "Retriever"));
  Zoo.push_back(std::make_unique<Chihuahua>("Chi1", 1, 2.3, 4.6, true));
  Zoo.push_back(std::make_unique<Chihuahua>("Chi2", 1, 2.3, 4.6, false));
  Zoo.push_back(std::make_unique<Cat>("Cat1", 1, 2.3, 4.6, true));
  Zoo.push_back(std::make_unique<Cat>("Cat2", 1, 2.3, 4.6, false));

  for (auto&& a : Zoo) {
    a->printInfos();
  }

  return 0;
}