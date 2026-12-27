  /*// Write a function greet() that prints “Welcome to C++ Functions”.
#include <iostream>
using namespace std;

void greet() {
    cout << "Welcome to C++ Functions" << endl;
}
int main() {
    greet();
    return 0;
} */

/*  //Write a function printSquare() that takes no input and prints the square of 5.
#include <iostream>
using namespace std;
void printSquare() {
    cout << "Square of 5 is: " << 5 * 5 << endl;
}
int main() {
    printSquare();
    return 0;
}
 */
/*  // Write a function showTable() that takes no input and prints the multiplication table of 2 from 2 to 20.
#include <iostream>
using namespace std;   
void showTable() {
    cout << "Multiplication Table of 2:" << endl;
    for (int i = 1; i <= 10; ++i) {
        cout << "2 x " << i << " = " << 2 * i << endl;
    }
}
int main() {
    showTable();
    return 0;
}
*/

/*   //Write a function printSum(int a, int b) that receives two numbers and prints their sum.
  #include <iostream>
using namespace std;    
void printSum(int a, int b) {
    cout << "Sum of " << a << " and " << b << " is: " << a + b << endl;
}
int main(){
int num1, num2;
    cout << "Enter two numbers: ";
    cin >> num1 >>num2; 
    printSum(num1, num2);
    return 0;
}
    */
  

/*  // Write a function printEvenOdd(int n) that receives a number and prints whether it is even or odd.
#include <iostream>
using namespace std;
void printEvenOdd(int n) {
    if (n % 2 == 0) {
        cout << n << " is even." << endl;
    } else {
        cout << n << " is odd." << endl;
    }
}
int main() {
    int num;
    cout << "Enter a number: ";
    cin >> num;
    printEvenOdd(num);
    return 0;
}
*/


/*   //Write a function printArea(int length, int breadth) that receives length and breadth and prints the area of a rectangle.
#include <iostream>
using namespace std;
void printArea(int length, int breadth) {
    cout << "Area of rectangle with length " << length << " and breadth " << breadth << " is: " << length * breadth << endl;
}   
int main()
{
    int length, breadth;
    cout << "Enter length and breadth of rectangle: ";
    cin >> length >> breadth;
    printArea(length, breadth);
    return 0;
}

*/

/*   // write a function getNumber() that takes no argument , reads an integer from the user and returns it. print the returned number in main()
#include <iostream>
using namespace std;
int getNumber() {
    int num;
    cout << "Enter an integer: ";
    cin >> num;
    return num;
}
int main() {
    int number = getNumber();
    cout << "The number you entered is: " << number << endl;
    return 0;
}*/




    // write a function getpi() that takes no argument and returns 3.14. USe it in main() to print the value .
#include <iostream>
using namespace std;
double getpi() {
    return 3.14;
}   
int main() {
    double piValue = getpi();
    cout << "The value of pi is: " << piValue << endl;
    return 0;
}

