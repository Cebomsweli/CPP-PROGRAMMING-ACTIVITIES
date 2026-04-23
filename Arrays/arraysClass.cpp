//The class for arrays
#include <iostream>
#include <string>
#include <vector>

class Arrays {
public:
    //Constructor
    Arrays() {
        std::cout << "Arrays class created." << std::endl;
    }

    //Method to demonstrate array usage
    void demonstrateArray() {
        int myArray[5] = {1, 2, 3, 4, 5};
        std::cout << "Array elements: ";
        for (int i = 0; i < 5; i++) {
            std::cout << myArray[i] << " ";
        }
        std::cout << std::endl;
    }

    //Method to demonstrate vector usage
    void demonstrateVector() {
        std::vector<int> myVector = {1, 2, 3, 4, 5};
        std::cout << "Vector elements: ";
        for (size_t i = 0; i < myVector.size(); i++) {
            std::cout << myVector[i] << " ";
        }
        std::cout << std::endl;
    }
};  

int main() {
    Arrays arrays;
    arrays.demonstrateArray();
    arrays.demonstrateVector();
    return 0;
}