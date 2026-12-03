#include <array>
#include <iostream>
#include <set>
#include <string>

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
  std::cout << str.at(4) << '\n';  // 4th char with C-Style or C++ syntax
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
}