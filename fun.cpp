/*  // wap to print your name five times .
#include <iostream>
using namespace std;    
void username() {
    for (int i = 0; i < 5; i++) {
        cout << "Krishna Sharma" << endl;
    }
}
int main() {
    username();
    return 0;
}   */

 /*    //wap to find the factorial of a given number using function.
#include <iostream>
using namespace std;    
int factorial(int n) {
    if (n == 1) {
        return 1;
    } else {
        return n*factorial(n - 1);
    }
}
int main() {
    int n, x;
    cout << "Enter a number: ";
    cin >> n;   
    x=factorial(n);
    cout <<x; 
}   
    */
/*
//wap to print fibonacci series using recursion.
#include <iostream> 
using namespace std;
int fibo(int n) {
    if (n <= 1) {
        return n;
    } else {
        return fibo(n - 1) + fibo(n - 2);
    }
}   
int main() {
    int n;
    cout << "Enter the number of terms: ";
    cin >> n;
    if(n <0) {
        cout << "Please enter a positive integer." << endl;
        return 0;
    }

    cout << "Fibonacci Series: ";
    
    for (int i = 0; i < n; i++) {
        cout << fibo(i) << " ";
    }
    return 0;
}     */
/*
//write a function showtable() that takes no input and prints the multiplication table of 2 from 2 to 20.
#include <iostream>
using namespace std;

void showtable() {
    cout << "Multiplication Table of 2:" << endl;
    for (int i = 1; i <= 10; i++) {
        cout << "2 * " << i << " = " << 2 * i << endl;
    }
}

int main() {
    showtable();
    return 0;
}  */
/*
//write a program to find the sum of first n natural numbers using recursion.
#include <iostream>
using namespace std;

int sum(int n) {
    if (n == 0) {
        return 0;
    } else {
        return n + sum(n - 1);
    }
}

int main() {
    int n;
    cout << "Enter a number: ";
    cin >> n;
    cout << "Sum of first " << n << " natural numbers is: " << sum(n) << endl;
    return 0;
}   */

#include <iostream>
using namespace std;

// void function: prints a greeting, returns nothing
void sayHello(string name) {
    cout << "Hello, " << name << "!\n";
}

int main() {
    sayHello("Krishna"); // Just call it directly
    return 0;
}