#include <random>
#include <chrono> // get the system clock
#include <iostream>

#include "Utils.h"

std::vector<int> randomize_array(int n){
    std::vector<int> arr(n);

    // Get the current system time in nanoseconds
    auto seed = std::chrono::high_resolution_clock::now().time_since_epoch().count();   

    // Initialize the number generator with the unique seed
    std::mt19937 g(static_cast<unsigned int>(seed));

    std::uniform_int_distribution<int> dist(0, 100);

    for(int i = 0; i < n; i++){
        arr[i] = dist(g);
    }

    return arr;
}

void printArray(std::vector<int> arr){
    int n = (int)arr.size();
    for(int i = 0; i < n; i++){
        std::cout << arr[i] << (i == n-1 ? '\n' : '-');
    }
}

void shiftLeft(std::vector<int> &arr, int start, int end) {
    for(int i = start; i < end-1; i++){
        arr[i] = arr[i+1];
    }
}

void shiftRight(std::vector<int> &arr, int start, int end) {
    for(int i = end; i >= start; i--){
        arr[i+1] = arr[i];
    }
}

bool isSorted(std::vector<int> arr) {
    int n = (int)arr.size();

    for(int i = 1; i < n; i++){
        if(arr[i-1] > arr[i]){
            return false;
        }
    }


    return true;
}
