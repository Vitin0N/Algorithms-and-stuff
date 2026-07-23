#pragma once
#include <vector>

class BasicAlgorithms {
    public:
        // Search Algorithms
        int linearSearch(std::vector<int> arr, int value);

        // Sort Algorithms
        void bubbleSort(std::vector<int> &arr);
        void selectionSort(std::vector<int> &arr);

};