#include <iostream>

int main() 
{
    int nums[3];
    int i;
    

    for (i=0 ; i<3 ; i++) {
        std :: cout << "Enter a Number : ";
        std :: cin >> nums[i];
    }

    int largest = nums[0];
    
    for (i=0 ; i<3 ; i++) {
        if (largest < nums[i])
        {
            largest = nums[i];
            
        }
    }
 std :: cout << "The largest Num is " << largest;
 return 0;

     
}