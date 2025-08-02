//File Name: Lab 28
//Author: Eng. Hana Hesham
//Version: 1
//purpose: Function to check if number is even or odd using bitwise operator
//Date: 8/3


#include <iostream>
using namespace std;


int evenNum(int);


int main() {
    int number;
    cout << "Enter a number: ";
    cin >> number;

    evenNum(number);

    return 0;
}

int evenNum(int num) {

    if ((num & 1) == 0) {
        cout << "The entered number is Even" << endl;
    }
    else {
        cout << "The entered number is odd" << endl;
    }
    return 0;
}
