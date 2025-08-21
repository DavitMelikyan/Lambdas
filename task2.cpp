#include <iostream>
#include <vector>

template <typename T, typename Pred>
bool my_all_of(const std::vector<T>& vec, Pred pred) {
    for (int i = 0; i < vec.size(); ++i) {
        if (!pred(vec[i])) return false;
    }
    return true;
}

template <typename T, typename Pred>
bool my_any_of(const std::vector<T>& vec, Pred pred) {
    for (int i = 0; i < vec.size(); ++i) {
        if (pred(vec[i])) return true;
    }
    return false;
}

int main() {
    std::vector<int> vec = {1, 1, 1, 1};
    std::vector<int> vec1 = {2, 1, 1, 1};
    
    bool res = my_all_of(vec, [](int x) { return x == 1; });
    bool res1 = my_all_of(vec1, [](int x) { return x == 2; });
    bool resa = my_any_of(vec, [](int x) { return x == 2; });
    bool resa1 = my_any_of(vec1, [](int x) { return x == 2; });
    std::cout << res << std::endl << res1 << std::endl << resa << std::endl << resa1 << std::endl;
}