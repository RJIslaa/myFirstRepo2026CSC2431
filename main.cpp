#include <iostream>
#include <string>
#include <cstring>
#include <sstream>

class Person{
  char* _name;
  int _age;
public:
  Person(const char* name, int age = 0);
  std::string ToJson()const;
  void Birthday();
  std::string ToString()const;

};

Person::Person(const char* name, int age): _age(age){
  if (strlen(name) == 0){
    _name = new char[1];
    _name[0] = '\0';
    return;
  }
  _name = new char[strlen(name) + 1];
  strcpy(_name, name);
}
Person::~Person(){
    delete[] _name;
}
std::string Person::ToJson() const {
  std::ostringstream oss;
  oss << "{"
      << "\"name\": \"" << (_name ? _name : "") << "\", "
      << "\"age\": " << _age
      << "}";

  return oss.str();
}

void Person::Birthday() {
  _age++;
}

std::string Person::ToString() const {
  std::ostringstream oss;
  oss << "Person[name=" << (_name ? _name : "")
      << ", age=" << _age << "]";
  return oss.str();
}

int main(){
  Person p("John", 1);
  std::cout << p.ToJson() << std::endl;
  p.Birthday(); 
  std::cout << p.ToJson() << std::endl;
  return 0;
}