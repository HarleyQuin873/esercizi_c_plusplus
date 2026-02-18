#include <stdio.h>
#include <iostream>
#include <string>
using namespace std;

int main(){
    // printf("Hello world!");
    // return 0;

     int n, num, digit, rev=0;
    cout << "Test: il programma è partito!" << endl;  // Aggiungi questa linea per capire se il programma è avviato

    cout << "Enter a positive number: ";
    cin >> num;
    n=num;
    cout.flush(); 

    do{
        digit = num % 10;
        rev= (rev*10) + digit;
        num=num/10;
    }while(num!=0);

    cout << "The reverse of the number is: " << rev << endl;
    if(n==rev)
        cout<<"the number is a palindrome";
    else
        cout<<"the number is not a palindrome";

    return 0;

}