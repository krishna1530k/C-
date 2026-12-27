 /*  //Declare an empty integer vector named v. Display its size
#include <iostream>
#include <vector>
int main() {
    std::vector<int> v; // Declare an empty integer vector
    std::cout << "The size of the vector is: " << v.size() << std::endl; // Display its size
    return 0;
}
*/
/*   // Create an integer vector of size 5. Display all its elements. What values are stored initially?
#include <iostream>
#include <vector>
int main() {
    std::vector<int> v={ 1, 2, 3, 4, 5 }; // Create an integer vector of size 5
    std::cout << "The elements of the vector are: ";
    for (int x : v) {
        std::cout << x << " ";
    }
    std::cout << std::endl;
    return 0;
}
*/

/*  // Create a vector of size 5 in which every element is initialized to 10. Display the vector.
#include <iostream>
#include <vector>
int main() {
    std::vector<int> v(5, 10); // Create a vector of size 5, initialized to 10
    std::cout << "The elements of the vector are: ";
    for (int x : v) {
        std::cout << x << " ";
    }
    std::cout << std::endl;
    return 0;
}
*/

 /*  // take 5 integers from the user and store them in a vector. Display the vector.
#include <iostream>
#include <vector>
int main() {
    std::vector<int> v; // Declare an empty integer vector
    int num;
    std::cout << "Enter 5 integers: ";
    for (int i = 0; i < 5; i++) {
        std::cin >> num;
        v.push_back(num); // Store the integers in the vector
    }
    std::cout << "The elements of the vector are: ";
    for (int x : v) {
        std::cout << x << " "; // Display the vector
    }
    std::cout << std::endl;
    return 0;
} */


/*  //Create a vector containing 10, 20, 30, 40 and 50. Display its first and last elements using front() and back().
#include <iostream>
#include <vector>   
int main() {
    std::vector<int> v = {10, 20, 30, 40, 50}; // Create a vector with specified elements
    std::cout << "The first element of the vector is: " << v.front() << std::endl; // Display the first element
    std::cout << "The last element of the vector is: " << v.back() << std::endl; // Display the last element
    return 0;
}  */

 /*  //create a vector cntaining 2,4,6,8,10. Remove the last element using pop_back() and display the vector.
#include <iostream>
#include <vector>
int main() {
    std::vector<int> v = {2, 4, 6, 8, 10}; // Create a vector with specified elements
    v.pop_back(); // Remove the last element
    std::cout << "The elements of the vector after removing the last element are: ";
    for (int x : v) {
        std::cout << x << " "; // Display the vector
    }
    std::cout << std::endl;
    return 0;
}  */

/*// Create an empty vector. Insert 4 numbers using push_back(). Display the vector after every insertion.
#include <iostream>
#include <vector>
int main() {
    std::vector<int> v; 
    int num;
    std::cout << "Enter 4 integers: ";
    for (int i = 0; i < 4; i++) {
        std::cin >> num;
        v.push_back(num);
        std::cout << "The vector after insertion " << i + 1 << " is: ";
        for (int x : v) {
            std::cout << x << " ";
        }
        std::cout << std::endl;
    }
    return 0;
}   */
/*
// Take 6 integers from the user. Find and display the sum of all elements.

#include <iostream>
#include <vector>
int main() {
    int sum = 0;
    std::vector <int> v; 
    int num;
    std::cout << "Enter 6 integers: ";
    for (int i=0; i<6; i++){
        std::cin >> num;
        v.push_back(num);
    }
    for (int x : v) {
        sum += x;
    }
    std::cout << "The sum of the elements in the vector is: " << sum << std::endl;
    return 0;
}   */

/* // Find the maximum element in a vector.
#include <iostream>
#include <vector>
int main() {
    std::vector<int> v; 
    int num;
    std::cout << "Enter 5 integers: ";
    for (int i=0; i<5; i++){
        std::cin >> num;
        v.push_back(num);
    }
    std::cout << "The elements of the vector are: ";
    for (int x : v) {
        std::cout << x << " ";
    }
    std::cout << std::endl;
    int max = v[0];
    for (int x : v) {
        if (x > max)
            max = x;
    }
    std::cout << "The maximum element in the vector is: " << max << std::endl;
    return 0;
} */

/* // Take 5 integers from the user. Count how many elements are even and how many are odd.
#include <iostream>
#include <vector>
int main() {
    std::vector<int> v;
    int num;
    int even = 0, odd = 0;
    std::cout << "Enter 5 integers: ";
    for (int i = 0; i < 5; i++) {
        std::cin >> num;
        v.push_back(num);
    }
    for (int x : v) {
        if (x % 2 == 0)
            even++;
        else
            odd++;
    }
    std::cout << "The number of even elements in the vector is: " << even << std::endl;
    std::cout << "The number of odd elements in the vector is: " << odd << std::endl;
    return 0;
}  */

/*// Create a vector containing 5, 10, 15, 20 and 25. Display the elements in reverse order.
#include <iostream>
#include <vector>
int main() {
    std::vector<int> v = {5, 10, 15, 20, 25}; 
    std::cout << "The elements of the vector in reverse order are: ";
    for (int i = v.size() - 1; i >= 0; i--) {
        std::cout << v[i] << " "; 
    }
    std::cout << std::endl;
    return 0;
}
*/

/* // Create a vector containing 1, 2, 3, 4 and 5. Change the third element to 100 and display the updated vector.
#include <iostream>
#include <vector>   
int main() {
    std::vector<int> v = {1, 2, 3, 4, 5}; 
    v[2] = 100; 
    std::cout << "The updated elements of the vector are: ";
    for (int x : v) {
        std::cout << x << " ";
    }
    std::cout << std::endl;
    return 0;
} */


/*  //Create a vector containing 10, 20, 30, 40 and 50. Search for a number entered by the user. Display whether it is found or not.
#include <iostream>
#include <vector>
int main(){
    std::vector<int> v={10, 20, 30, 40, 50}; 
    int num;
    std::cout << "Enter a number to search for: ";
    std::cin >> num;
    bool found = false;
    for( int i = 0; i < 5; i++){
        if( v[i] == num){
            found = true;
            break;
        }
    }
    if( found){
        std::cout << "The number " << num << " is found in the vector." << std::endl;
    }
    else{
        std::cout << "The number " << num << " is not found in the vector." << std::endl;
    }

    return 0;
}   */


/*
// Create a vector containing 3, 6, 9, 12 and 15. Use clear() to remove all elements. Display its size before and after clearing.
#include <iostream>
#include <vector>
int main() {
    std::vector<int> v = {3, 6, 9, 12, 15};
    std::cout << "Size of the vector before clearing: " << v.size() << std::endl;
    v.clear();
    std::cout << "Size of the vector after clearing: " << v.size() << std::endl;
    return 0;
}
    */


    //Create an empty vector and insert the numbers 7, 14 and 21. Display its size after each insertion using size().
    #include <iostream>
#include <vector>
int main() {
    std::vector<int> v; 
    std::cout << "Size of the vector after initialization: " << v.size() << std::endl;

    v.push_back(7);
    std::cout << "Size of the vector after inserting 7: " << v.size() << std::endl;
    v.push_back(14);
    std::cout << "Size of the vector after inserting 14: " << v.size() << std::endl;
    v.push_back(21);
    std::cout << "Size of the vector after inserting 21: " << v.size() << std::endl;
    return 0;
}