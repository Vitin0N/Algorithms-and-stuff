
#ifndef UTILS_H
#define UTILS_H

#include <vector>

/*
Creates a randomized array of a specified size.
*/
std::vector<int> randomize_array(int n);

/*
Prints all the elements of the array
*/
void printArray(std::vector<int> arr);

/*
Move the elements from end to start.
*/
void shiftLeft(std::vector<int> &arr, int start, int end);

/*
Move the elements from the start to end.
*/
void shiftRight(std::vector<int> &arr, int start, int end);

/*
Checks if the array is sorted or not.
*/
bool isSorted(std::vector<int> arr);

#endif