#pragma once
#include <vector>

class BasicAlgorithms {
    public:
        // Search Algorithms

        /*
        Checks if the value is within the array. Returns -1 if not.
        */
        int linearSearch(std::vector<int> arr, int value);
        int binarySearch(std::vector<int> arr, int value);

        // Sort Algorithms
        
        void bubbleSort(std::vector<int> &arr);
        void selectionSort(std::vector<int> &arr);
        void insertionSort(std::vector<int> &arr);



};