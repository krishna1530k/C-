 /*Read a string and print it in reverse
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
    return 0 ; 
}*/
/*//wap to input a first name and last name, then join them with a space using append().
#include<iostream>
#include<string>
using namespace std;
int main(){
    string firstName, lastName;
    cout << "Enter your first name: ";
    getline(cin, firstName);
    cout << "Enter your last name: ";
    getline(cin, lastName);

    firstName.append(" ");
    firstName.append(lastName);
    cout << "Full name: " << firstName << endl;
    return 0;
}*/
/*  //wap to input a sentence and a word to search . use the finf() function to check whether the word is present.
 #include <iostream>
#include <string>
using namespace std;

int main() {
    string sentence, word;

    cout << "Enter a sentence: ";
    getline(cin, sentence);

    cout << "Enter a word to search: ";
    getline(cin, word);

    if (sentence.find(word) != string::npos) {
        cout << "The word is present in the sentence." << endl;
    } else {
        cout << "The word is not present in the sentence." << endl;
    }

    return 0;
}
*/
/*  //wap to input a word and display its first three characters using the substr() function. assume the entered word has at least three characters.
#include <iostream>
#include <string>
using namespace std;
int main(){
    string word;
    cout<<"Enter the word:";
    getline(cin,word);
    word.substr(0,3);
    cout<<word.substr(0,3);
    return 0;
}
*/

//wap to compare two strings 
#include <iostream>
#include <string>
using namespace std;

int main(){
    string str1, str2;

    cout << "Enter first string: ";
    getline(cin, str1);

    cout << "Enter second string: ";
    getline(cin, str2);

    if (str1.compare(str2) == 0) {
        cout << "Both strings are equal." << endl;
    } else {
        cout << "Both strings are not equal." << endl;
    }

    return 0;
}