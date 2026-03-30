#include <iostream>

#include "src/slide.hpp"
using namespace std;
#include <vector>
int main() {
  int arr1[] = {1, 2, 3, 4, 5};
  arrayShift(arr1, 5, 1);
  arrayShift(arr1, 5, 1);
  arrayShift(arr1, 5, 1);

  int arr2[] = {1, 2, 3, 4, 5};
  arrayShift(arr2, 5, 3);
  arrayShift(arr2, 5, 3);
  arrayShift(arr2, 5, 3);

  int arr3[] = {1, 2, 3};
  arrayShift(arr3, 3, 3);

  int arr4[] = {1, 2, 3};
  arrayShift(arr4, 3, 4);

  printArr(arr1, 5);
  printArr(arr2, 5);
  printArr(arr3, 3);
  printArr(arr4, 3);

  return 0;
}

