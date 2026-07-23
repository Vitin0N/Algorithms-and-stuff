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