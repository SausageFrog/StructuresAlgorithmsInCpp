#include <iostream>

// Recursion.
// A programing technique where a function calls itself to solve small instance of the same problem.

// Function to calcule the factorial of a number (!n).
// Since the factorial can take big results, I used a double type function.
// I tried auto type data, but didn't work.

double factorial(int n) {
    
    // Base case, if n is 0 or 1 return 1.
    if (n<=1) {return 1;}

    return n * factorial(n - 1);
}

// Fibonacci
// A succession where each number is obtained by a sum of his previous number.
// The formula is F(n) = F(n-1) + F(n-2)

double fibonacci(int n) {
    
    // Base case, for 0 or 1 the results are 0 and 1.
    if (n==0) {return 0;}
    else if (n==1) {return 1;}

    return fibonacci(n - 1) + fibonacci(n - 2);
}

int main() {

    int n {}; 
    int option {};
    
    while (true) {


        std::cout << "1. Factorial \n";
        std::cout << "2. Fibonacci \n";
        std::cout << "0. Exit \n";
        std::cout << "Option > ";
        std::cin >> option;
    
        switch (option) {
            case 1:
                std::cout << "Number to calculate > ";
                std::cin >> n;
                std::cout << factorial(n) << std::endl;
                break;
            case 2:
                std::cout << "Number to calculate > ";
                std::cin >> n;
                std::cout << fibonacci(n) << std::endl;
                break;
            case 0:
                return 0;
        }
    }

    return 0;
}
