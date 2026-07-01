#include <iostream>

int main()
{
    int i,j;
    int a[3];
    int b[3];
    int sum;

    for (i=0 ; i<3 ; i++)
    {
        std :: cout << "Enter a number:  \n";
        std :: cin >> a[i];
    }
    std :: cout << "The Number of First Array are entered successfully \n";
    for (i=0 ; i<3 ; i++)
    {
        std :: cout << "Enter a number:  \n";
        std :: cin >> b[i];
    }
    std :: cout << "The Number of Second Array are entered successfully \n";
    sum=0;
  
    for (i=0 ; i<3 ; i++)
    {
        sum = sum+ a[i] + b[i];
    }
    std :: cout << "The sum of both arrays is " << sum << "\n";
    return 0;
}