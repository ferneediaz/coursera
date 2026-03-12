/******************************************************************************
 * Copyright (C) 2017 by Alex Fosdick - University of Colorado
 *
 * Redistribution, modification or use of this software in source or binary
 * forms is permitted as long as the files maintain this copyright. Users are 
 * permitted to modify this and use it to learn about the field of embedded
 * software. Alex Fosdick and the University of Colorado are not liable for any
 * misuse of this material. 
 *
 *****************************************************************************/
/**
 * @file <Add File Name> 
 * @brief <Add Brief Description Here >
 *
 * <Add Extended Description Here>
 *
 * @author <Add FirsName LastName>
 * @date <Add date >
 *
 */



#include <stdio.h>
#include "stats.h"

/* Size of the Data Set */
#define SIZE (40)
/**
  You will need to write eight functions in the stats.c implementation file:


main() - The main entry point for your program

print_statistics() - A function that prints the statistics of an array including minimum, maximum, mean, and median.

print_array() -  Given an array of data and a length, prints the array to the screen

find_median() - Given an array of data and a length, returns the median value

find_mean() -  Given an array of data and a length, returns the mean

find_maximum() -  Given an array of data and a length, returns the maximum

find_minimum() -  Given an array of data and a length, returns the minimum

sort_array() - Given an array of data and a length, sorts the array from largest to smallest.  (The zeroth Element should be the largest value, and the last element (n-1) should be the smallest value. )



 */


void main() {

  unsigned char test[SIZE] = { 34, 201, 190, 154,   8, 194,   2,   6,
                              114, 88,   45,  76, 123,  87,  25,  23,
                              200, 122, 150, 90,   92,  87, 177, 244,
                              201,   6,  12,  60,   8,   2,   5,  67,
                                7,  87, 250, 230,  99,   3, 100,  90};

  /* Other Variable Declarations Go Here */

  /* Statistics and Printing Functions Go Here */
  print_array(test, SIZE);
  
  print_statistics(test, SIZE);
}

/* Add other Implementation File Code Here */
void print_statistics(unsigned char *array, int length) {
  printf("Minimum: %d\n", find_minimum(array, length));
  printf("Maximum: %d\n", find_maximum(array, length));
  printf("Mean: %d\n", find_mean(array, length));
  printf("Median: %d\n", find_median(array, length));
}
void print_array(unsigned char *array, int length) {
  printf("Array: ");
  for (int i = 0; i < length; i++) {
    printf("%d ", array[i]);
  }
  printf("\n");
}
int find_median(unsigned char *array, int length) {
  sort_array(array, length);
  if (length % 2 == 0) {
    return (array[length / 2 - 1] + array[length / 2]) / 2;
  } else {
    return array[length / 2];
  }
}
int find_mean(unsigned char *array, int length) {
  int sum = 0;
  for (int i = 0; i < length; i++) {
    sum += array[i];
  }
  return sum / length;
}
int find_maximum(unsigned char *array, int length) {
  int max = array[0];
  for (int i = 1; i < length; i++) {
    if (array[i] > max) {
      max = array[i];
    }
  }
  return max;
}
int find_minimum(unsigned char *array, int length) {
  int min = array[0];
  for (int i = 1; i < length; i++) {  
    if (array[i] < min) {
      min = array[i];
    }
  } 
  return min;
}
void sort_array(unsigned char *array, int length) {
  for (int i = 0; i < length - 1; i++) {
    for (int j = 0; j < length - i - 1; j++) {
      if (array[j] < array[j + 1]) {
        unsigned char temp = array[j];
        array[j] = array[j + 1];
        array[j + 1] = temp;
      }
    }
  }
}