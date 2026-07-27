#include "basicAlgorithms.h"
#include "utils.h"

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

void BasicAlgorithms::insertionSort(std::vector<int> &arr){
    int n = (int)arr.size();
    int curr_i, j;

    for(int i = 1; i < n; i++){
        j = i-1;
        curr_i = arr[i];

        // Get the element index where arr[j] > arr[i] for insert
        // arr[i] in the index j
        while((j >= 0) && (curr_i < arr[j])){
            j--;
        }
        j++; // If j < 0 increment the index

        // Move the element from j to i-1
        shiftRight(arr, j, i-1);

        // Replace the duplicate value of arr[j] with the current value
        arr[j] = curr_i;
    }
}