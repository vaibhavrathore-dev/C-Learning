#include <iostream>

int main()
{
    int i;
    int a[100];
    int n;
    int even_count = 0;
    int odd_count = 0;

    std :: cout << "Enter The no. of Elements : \n";
    std :: cin >> n;

    for(i=0 ; i<n ; i++)
    {
        std :: cout << "Enter elements of array : \n";
        std :: cin >> a[i];
        if (a[i] % 2 == 0)
        {
            even_count = even_count + 1 ;

        }
        if (a[i] % 2 != 0)
        {
            odd_count = odd_count + 1;

        }
    }
    std :: cout << "The Total Even Numbers in array are " << even_count <<"\n";
    std :: cout << "The Total Odd Numbers in array are " << odd_count <<"\n";
    return 0;
}