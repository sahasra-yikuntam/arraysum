#include <stdio.h>

int main() {
  int array[] = {3,6,9,12};
  int num = sizeof(array) / sizeof(array[0]);
  int arr_sum = 0;
  for (int i = 0; i < num; i++) {
        arr_sum += array[i];
  }

  printf("The sum of all the elements of the array is: %d\n", sum);
  return 0;
}
