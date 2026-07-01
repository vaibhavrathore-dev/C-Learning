#include <iostream>
#include <cmath>

int main()
{
    int a[100];
    int n;
    double average;
    int i;
    int sum;

    std :: cout << "Enter the no.of elements :  \n";
    std :: cin >> n;

    for (i=0 ; i<n ; i++)
    {
        std :: cout << "Enter a number :  \n";
        std :: cin >> a[i];
    }
    
    sum = 0;

    for (i=0 ; i<n ;i++)
    {
        sum = sum + a[i];
    }

    average = sum / n;
    std :: cout << "The Average of Array is " << round(average) << ".\n";
    return 0;

} 
