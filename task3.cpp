#include <iostream>
#include <functional>


int main() {
    std::function<int(int)> fibo = [&](int n) {
        if (n <= 1) return n;
        return fibo(n - 1) + fibo(n - 2);
    };
    std::cout << fibo(5) << std::endl;
    std::cout << fibo(3) << std::endl;
    std::cout << fibo(2) << std::endl;
    std::cout << fibo(1) << std::endl;
}

