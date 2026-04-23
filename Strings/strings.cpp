//Compound data types
//strings in c++
/*
    Two famous operators:
    -Binary operator: + (concatenation)
    -Subscript operator: [] (accessing individual characters)
*/

//Demonstrating string concatenation and subscript operator
#include <iostream>
#include <string>
using namespace std;

int main() {
    string str1 = "Hello, ";
    string str2 = "World!";
    
    // Concatenation
    string result = str1 + str2;
    cout << "Concatenated String: " << result << endl; // Output: Hello, World!

    // Subscript operator
    cout << "First character of result: " << result[0] << endl; // Output: H
    cout << "Seventh character of result: " << result[8] << endl; // Output: W

/*-------------------------------------------------------------------------------------------------------------*/
    //printing the size of the string
    cout << "Size of result: " << result.size() << endl; // Output: 13

/*------------------------------------------------------------------------------------------------------------*/
    //Iterating through the string using a loop
    cout << "Characters in result: ";
    for (int i = 0; i < result.size(); i++) {
        cout << result[i] << " "; // Output: H e l l o ,   W o r l d !
    }
    cout << endl;

/*--------------------------------------------------------------------------------------------------------------*/
    //declaring an array with integers
    int arr[5] = {1, 2, 3, 4, 5};
    cout << "First element of arr: " << arr[0] << endl; // Output: 1
    cout << "Size of arr: " << sizeof(arr) / sizeof(arr[0]) << endl; // Output: 5   

    //iterating through the array using a loop
    cout << "Elements in arr: ";
    for (int i = 0; i < sizeof(arr) / sizeof(arr[0]); i++) {
        cout << arr[i] << " "; // Output: 1 2 3 4 5
    }
    cout << endl;

/*---------------------------------------------------------------------------------------------------------------*/
    //declaring an array with strings
    string arr2[3] = {"Hello", "World", "!"};
    cout << "First element of arr2: " << arr2[0] << endl; // Output: Hello
    cout << "Size of arr2: " << sizeof(arr2) / sizeof(arr2[0]) << endl; // Output: 3
    //iterating through the array using a loop
    cout << "Elements in arr2: ";
    for (int i = 0; i < sizeof(arr2) / sizeof(arr2[0]); i++) {
        cout << arr2[i] << " "; // Output: Hello World !
    }
    return 0;
}