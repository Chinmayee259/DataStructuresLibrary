#include <iostream>
#include <vector>

int main() {
    std::vector<int> numbers = {10, 20, 30};

    for (int num : numbers) {
        std::cout << num << " ";
    }

    return 0;
}