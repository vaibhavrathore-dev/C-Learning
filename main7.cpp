#include <iostream>

int main()
{
    int i ;
    int nums[3];

    for (i=0 ; i<3 ; i++)
    {
        std :: cout << "Enter a Number : \n";
        std :: cin >> nums[i];

    }
    int smallest = nums[0];
    for (i=0 ; i<3 ; i++)
    {
        if  (smallest > nums[i])
        {
            smallest = nums[i];
        }
    }
    std :: cout << "The Smallest Number is " << smallest << "\n";
    return 0;
}