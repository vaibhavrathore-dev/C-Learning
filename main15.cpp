#include <iostream>

int main()
{
    int i;
    int j;
    int a[100];
    int duplicate ;
    int n;

    std :: cout << "Enter the size of array :  \n";
    std :: cin >> n;

    for (i=0 ; i<n ; i++)
    {
        std :: cout << "Enter a Number :  \n";
        std :: cin >> a[i];

    }

    duplicate = 0;
    for (i=0 ; i<n ; i++)
    {
        for(j=0 ; j<i ; j++)
        {
            duplicate = 0;
            if (a[i] == a[j])
            {
                duplicate = 1;
            }
        }
        if (duplicate == 0)
        {
            std :: cout << "[ " << a[i] << " ]";
        }
    }
}