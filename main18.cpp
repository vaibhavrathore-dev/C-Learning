#include <iostream>
#include <string>

void full_name()
{
  std::string name;
  std::cout << "Enter Your Full Name : ";
  std::getline(std::cin,name);
  std::cout << name << "\n";

}

int main()
{
    full_name();
    std::string name ;
    std::cout << "Enter Your Full Name : \n";
    std::cin >> name;
    std :: cout << name <<"\n";
    return 0;
}

