#include <iostream>


int main() {
    constexpr auto fact = [](int n) {
        int num = 1;
        for (int i = 2; i <= n; ++i) {
            num *= i;
        }
        return num;
    };
    std::cout << fact(5) << std::endl;
    std::cout << fact(4) << std::endl;
    std::cout << fact(10) << std::endl;
    int x = 3628800;
    switch (x) {
        case fact(4):
            x = 1;
            break;
        case fact(5):
            x = 2;
            break;
        case fact(10):
            x = 10;
            break;
        default:
            x = 0;
            break;
    }
    std::cout << "x is factorial of " << x << std::endl;
}