// Sliding Window.
// Sliding Window consists of maintaining a dynamic window on a sequence, expanding and contracting
// to solve subarray problems efficently.
// The logic is;
// 1. Expand a window moving the right pointer.
// 2. If a condition is violated then shrink from the left.
// 3. Save the best possible result.
//
// For this example the problem is: Find the longest subchain without repeated characters in "abcbad".
//

#include <iostream>

auto longest_unique_substring(std::string text) {
    return text;
}

int main() {

    std::cout << longest_unique_substring("dadsadopkp");
    return 0;
}
