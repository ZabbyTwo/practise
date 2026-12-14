#pragma once

#include <string>
#include <vector>

// Animal
class Animal {
 private:
  std::string m_name;
  std::size_t m_age;
  double m_height;
  double m_weight;

 public:
  Animal(std::string name, std::size_t age, double height, double weight);
  virtual ~Animal();

  virtual void makeSound() const;
  virtual void printInfos() const;
};

// Cat
class Cat : public Animal {
 private:
  bool m_claws;

 public:
  Cat(std::string name, std::size_t age, double height, double weight,
      bool claws);
  ~Cat() override;

  void makeSound() const override;
  void printInfos() const override;

  void showClaws() const;
};

// Dog
class Dog : public Animal {
 private:
  std::string m_race;

 public:
  Dog(std::string name, std::size_t age, double height, double weight,
      std::string race);
  ~Dog() override;

  void makeSound() const override;
  void printInfos() const override;
};

// Chihuahua
class Chihuahua : public Dog {
 private:
  bool m_cute;

 public:
  Chihuahua(std::string name, std::size_t age, double height, double weight,
            bool cute);
  ~Chihuahua() override;

  void makeSound() const override;
  void printInfos() const override;

  bool isCute() const { return m_cute; }
};