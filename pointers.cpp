//write a function sqaure (intn) that recieves a number and returns square of that number.
#include <iostream>
using namespace std;
int square(int n) {
    return n * n;
}
int main() {
    int n;
    cout << "Enter a number: ";
    cin >> n;
    cout << "Square of " << n << " is " << square(n) << endl;
    return 0;
}
//write a function printevenodd(int n) that receives a number and prints whether the number is even or odd.
#include <iostream>
using namespace std;    

void printevenodd(int n) {
    if (n % 2 == 0) {
        cout << n << " is even." << endl;
    } else {
        cout << n << " is odd." << endl;
    }
}
int main() {
    int n;
    cout << "Enter a number: ";
    cin >> n;
    printevenodd(n);
    return 0;
}
