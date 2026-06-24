// Two Pointers
// A programming technique where two indexes moves through a data structure, frequently an array, to solve problems efficently.
// The logic consist in: 
// 1. start the indexes from his extremes, like the start and the end of an array. The two indexes "walks" to the center of the array.
// 2. the two indexes "walks" in different speeds, each other. 
//
// In this case the problem is to give a target number (e.g 14) and an array to the function,
// so the two pointer will find two number where his sum its equal to the targer.

#include <iostream>

// Since I can't return the values of the two_sum_sorted function with a int/double/auto type data, I created a struct to handle the type
// of data which I wanted to return.

struct Result {
    int left;
    int right;
};

// So two_sum_sorted return the Result struct.
// For the argument I tried to pass int array directly but I discovered that C++ only uses the first index of the array.
// e.g: If I pass an static array of 5 elements {1, 2, 3, 4, 5}, the function will only work with the first index[0] = 1,
// However this is a problem because you cannot iterate the array.
// The solution it's simple. Since the array sequentially assigns the memory addresses of each index, 
// you only need to pass the memory address of the first index. 

Result two_sum_sorted(int* array, int size, int target) {
    
    int left {0};
    int right = size - 1;
    
    while (left < right) {
        int sum = array[left] + array[right];
        
        if (sum == target) {
            return Result{left, right};
            
        }
        else if (sum < target) {
            left++;
        } 

        else {
            right--;
        }
    }

    // Return -1, -1 which means that the numbers required for the sum do not exist.
    return Result{-1, -1};
}

int main() {

    int array_to_solve[7] {1, 3, 5, 7, 9, 12, 15};

    Result res = two_sum_sorted(array_to_solve, 7, 14);    

    std::cout << "Index: " << res.left << " and " << res.right << std::endl;
    std::cout << "With values of: " << array_to_solve[res.left] << " and " << array_to_solve[res.right];
    return 0;
}
