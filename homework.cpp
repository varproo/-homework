#include <iostream>

// 1.
void printArray(int *arr, const int length) {
    for (int *p = arr; p < arr + length; p++) {
        std::cout << *p << " "; 
    }
    std::cout << std::endl;
}

// 2.
void findMinMax(int *arr, const int length, int *mn, int *mx) {
    *mn = *mx = *arr; 
    for (int *p = arr + 1; p < arr + length; p++) {
        if (*p < *mn) *mn = *p;
        if (*p > *mx) *mx = *p;
    }
}

// 3.
int sumArray(int *arr, const int length) {
    int sum = 0;
    for (int *p = arr; p < arr + length; p++) {
        sum += *p;
    }
    return sum;
}

// 4.
void swapFirstLast(int *arr, const int length) {
    if (length > 1) {
        int temp = *arr;
        *arr = *(arr + length - 1);
        *(arr + length - 1) = temp;
    }
}

// 5.
void printAddresses(int *arr, const int length) {
    for (int *p = arr; p < arr + length; p++) {
        std::cout << p << std::endl;
    }
}

// 6.
void rotateLeft(int *arr, const int length) {
    if (length > 1) {
        int first = *arr;
        for (int i = 0; i < length - 1; i++) {
            *(arr + i) = *(arr + i + 1);
        }
        *(arr + length - 1) = first;
    }
}

// 7.
void rotateRight(int *arr, const int length) {
    if (length > 1) {
        int last = *(arr + length - 1);
        for (int i = length - 1; i > 0; i--) {
            *(arr + i) = *(arr + i - 1);
        }
        *arr = last;
    }
}

// 8.
bool isPalindrome(int *arr, int n) {
    int *left = arr;
    int *right = arr + n - 1;
    while (left < right) {
        if (*left != *right) return false;
        left++;
        right--;
    }
    return true;
}

// 9.
int searchElement(int *arr, const int length, int x) {
    for (int i = 0; i < length; i++) {
        if (*(arr + i) == x) return i;
    }
    return -1;
}

int main() {
    int arr[5] = {1, 2, 3, 4, 5};

    std::cout << "Array: ";
    printArray(arr, 5);

    int mn, mx;
    findMinMax(arr, 5, &mn, &mx);
    std::cout << "Min = " << mn << ", Max = " << mx << std::endl;

    std::cout << "Sum = " << sumArray(arr, 5) << std::endl;

    swapFirstLast(arr, 5);
    std::cout << "After swap first-last: ";
    printArray(arr, 5);

    std::cout << "Addresses:" << std::endl;
    printAddresses(arr, 5);

    rotateLeft(arr, 5);
    std::cout << "After rotate left: ";
    printArray(arr, 5);

    rotateRight(arr, 5);
    std::cout << "After rotate right: ";
    printArray(arr, 5);

    int pal[5] = {1, 2, 3, 2, 1};
    std::cout << "Is palindrome? " << (isPalindrome(pal, 5) ? "Yes" : "No") << std::endl;

    std::cout << "Search 4 in arr: index = " << searchElement(arr, 5, 4) << std::endl;

    return 0;
}
