#pragma once

#include <string>
#include <vector>

class Animal {
 private:
  std::string m_name;
  std::size_t m_age;
  double m_height;
  double m_weight;

 public:
  Animal(std::string name, std::size_t age, double height, double weight);
  virtual ~Animal();

  virtual void makeSound();
  virtual void printInfos();
};

class Dog : public Animal {
 private:
  std::string m_race;

 public:
  Dog(std::string name, std::size_t age, double height, double weight,
      std::string race);
  ~Dog();

  virtual void makeSound();
  virtual void printInfos();
};