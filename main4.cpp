#include <iostream>

int main()
{
    std :: string name;
    int age;
    float percentage;

    std :: cout << "Enter Your Name : ";
    std :: cin >> name;

    std :: cout << "Enter Your Age : ";
    std :: cin >> age;

    std :: cout << "Enter Your Exam Percentage : ";
    std :: cin >> percentage;

    std :: cout << "-----------------------" << ".\n";
    std :: cout << "   Student Details    " << "\n" ;
    std :: cout << "     Name -> " << name << "\n";
    std :: cout << "     Age -> " << age << "\n";
    std :: cout << "     Percenatge ->" << percentage << "\n";
    
    return 0 ;
}