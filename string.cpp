 //Read a string and print it in reverse
#include <string>
#include <iostream>
using namespace std;
int main () {
    string name;
    cout << "Enter your name: ";
    getline(cin, name);
    cout << "Hello, " << name << "!" << endl;
    // Print the string in reverse
    cout << "Your name in reverse is: ";
    for (int i = name.length() - 1; i >= 0; i--) {
        cout << name[i];
    }
    cout << endl;
    return 0;
}


 