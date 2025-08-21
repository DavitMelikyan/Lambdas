#include <iostream>
#include <vector>

template <typename T, typename Pred>
T* my_find_if(std::vector<T>& vec, Pred pred) {
    for (int i = 0; i < vec.size(); ++i) {
        if (pred(vec[i])) return &vec[i];
    }
    return nullptr;
}

int main() {
    std::vector<int> nums = {1, 2, 3, 4, 5, 6, 7, 8};

    auto* res = my_find_if(nums, [](int x) { return x == 8; });
    auto* res1 = my_find_if(nums, [](int x) { return x == 20; });
    if (res) {
        std::cout << "Found number: " << *res << std::endl;
    }
    if (!res1) {
        std::cout << "Didn't find the number" << std::endl;
    }
}