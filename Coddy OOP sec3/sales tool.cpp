#include <iostream>

namespace Sales {
    int total(int a, int b) {
        return a + b;
    }
}

namespace Discount {
    int total(int a, int b) {
        return a - b;
    }
}

int main() {
    int a, b;
    std::cin >> a >> b;
    
    std::cout << "Sales total: " << Sales::total(a, b) <<std::endl;
    std::cout << "Discount total: " << Discount::total(a, b);
    return 0;
}