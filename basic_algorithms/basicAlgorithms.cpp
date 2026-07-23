#include "basicAlgorithms.h"

int BasicAlgorithms::linearSearch(std::vector<int> arr, int value){
    int index = -1;

    for(int i = 0; i < (int)arr.size(); i++){
        if(arr[i] == value){
            index = i;
            break;
        }
    }

    return index;
}

void BasicAlgorithms::bubbleSort(std::vector<int> &arr){
    bool isSorted = false;
    int n = (int)arr.size();

    while(!isSorted){
        isSorted = true;
        for(int i = 0; i < n-1; i++) {
            if(arr[i] > arr[i+1]){
                std::swap(arr[i], arr[i+1]);
                isSorted = false;
            }
        }
        n--;
    }
}

void BasicAlgorithms::selectionSort(std::vector<int> &arr){
    int min_i;

    for(int i = 0; i < (int)arr.size(); i++){
        min_i = i; // Get the value of the index 'i'

        // Search for the current lowest value of the array
        for(int j = i+1; j < (int)arr.size(); j++){
            
            // Checks if the current value is less than the value of 'j'
            if(arr[min_i] > arr[j]){
                min_i = j; // Change the local minimum value
            }
        }
        std::swap(arr[i], arr[min_i]);
    }
}