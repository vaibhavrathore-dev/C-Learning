#include <iostream>

int main() 
{
    int i;
    int marks[5];

    for( i=0 ; i<5 ; i++) {
    std :: cout << "Enter the marks of student " << i+1 << ":\n" ;
    
        std :: cin >> marks[i];
    }
    
    for(i=0; i<5 ; i++){
    std :: cout << "The Marks of " << i+1 << " student is " << marks[i] << "\n";
    }
    return 0;
}