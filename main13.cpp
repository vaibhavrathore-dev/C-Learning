#include <iostream>

int main()
{
    int i;
    int n;
    int a[100];
    int largest ;
    int second_largest;

    std :: cout << "Enter the size of array :  \n";
    std :: cin >> n;


    for(i=0 ; i<n ; i++)
    {
        std :: cout << "Enter a number :  \n";
        std :: cin >> a[i];
    }
     largest = a[0];
    second_largest = a[0];

    for (i=0 ; i<n ; i++)
    {
       if (largest < a[i])
       {
        largest = a[i];
       }
    }

    for(i=0 ; i<n ;i++)
    {
        if(a[i] != largest)
        {
            if (second_largest < a[i])
            {
                second_largest = a[i];
            }
        }
    }
    std :: cout << "The Second Largest Number is " << second_largest << ".\n";
    return 0;
}