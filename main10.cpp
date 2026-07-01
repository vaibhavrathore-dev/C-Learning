#include <iostream>

int main()
{
    int i;
    int n;
    int a[10];
    int temp ;
    int left;
    int right;

    std :: cout << "Enter no. of elements:  \n";
    std :: cin >> n;

    for (i=0 ; i<n ; i++)
    {
        std :: cout << "Enter a number :  \n";
        std :: cin >> a[i];

    }
    
    left = 0;
    right = n-1;
    while (left < right)
    {
        temp = a[left];
        a[left] = a[right];
        a[right] = temp;

        left ++;
        right --;
    }
    
    for(i=0 ; i<n ; i++)
    {
        std :: cout << "[ " << a[i] << " ]";

    }
}