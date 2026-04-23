//Class for demostrating strings
#include <iostream>
#include <string>
using namespace std;

int LengthOfString(string str){
    return str.length();
}

int main(){

   
   
    string str1 = "Hello";
    string str2 = "World";

    //the function to get the length of a string
    cout << "The length of str1: " << LengthOfString(str1) << endl;
     //getting each character by index
    cout << "First character of str1: " << str1[0] << endl;
    cout << "Second character of str2: " << str2[1] << endl;


    // //Printing the length of the string
     cout << "Length of str1: " << str1.size() << endl;
    //using the length function to get the length of the string
    cout << "Length of str2: " << str2.length() << endl;

     //concatenating strings
    string str3 = str1 + " " + str2;
    cout << "Concatenated string: " << str3 << endl;

     //getting the length of a string
    cout << "Length of str1: " << str1.length() << endl;
    return 0;
}