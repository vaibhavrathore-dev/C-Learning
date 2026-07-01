#include <iostream>

int main()
{
    int i;
    int count;
    int a[100];
    int n;
    int target;

    std :: cout << "Enter the size of array: \n";
    std :: cin >> n;

    for (i=0 ; i<n ; i++)
    {
        std :: cout << "Enter a Number:  \n";
        std :: cin >> a[i];
    }

    std :: cout << "Enter The Number which you want to check : \n";
    std :: cin >> target;

    count = 0;

    for (i=0 ; i<n ; i++)
    {
        if (target == a[i])
        {
            count++;
        }
        
    }

    if (count != 0)
    {
        std :: cout << "The number " << target << " is repeated " << count << " times. \n";
    }
    else
    {
        std :: cout << "The " << target << " is not found in array.\n";
    }
    return 0;
}