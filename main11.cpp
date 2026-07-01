#include <iostream>

int main()
{
    int i;
    int n;
    int a[100];
    int target ;
    int found ;

    std :: cout << "Enter no . of elements:  \n";
    std :: cin >> n;

    for (i=0 ; i<n ; i++)
    {
        std :: cout << "Enter a Number : \n";
        std :: cin >> a[i];
    }
    
    std :: cout << "Enter a number to search in array: ";
    std :: cin >> target;
    found = 0;

    for (i=0 ; i<n ; i++)
    {
        if (a[i] == target)
        {
            found = 1;
            std :: cout << "The Element " << target << " is found at index " << i << "\n";
            break;
        }
    }
    if (found == 0)
    {
        std :: cout << "The Element " << target << " is not found in array.\n";
    }
    
    return 0;
}