#include <iostream>

int cube(int x);
int sumOfSquares(int a, int b);

int main() {
    int a, b;
    std::cin >> a >> b;
    
    std::cout << "Cube: " << cube(a) << std:: endl;
    std::cout << "Sum of Squares: " << sumOfSquares(a, b) << std::endl;
    std::cout << "Build successful" << std::endl;
    return 0;
}

int cube (int x) {
    return x * x * x;
}    
    
int sumOfSquares (int a, int b) {
    return a * a + b * b;
    }
    