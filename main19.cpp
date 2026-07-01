#include <iostream>
#include <string>

int main()
{
    std::string language = "C++";
    std::string city = "Tarn Taran";
    std::string name = "Vaibhav";
    
    std::cout << language[0] << "\n";
    std::cout << city[9] << "\n";
    name[0] = 'v';
    std::cout << name << "\n";

    return 0;



}