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
#ifndef __STATS_H__
#define __STATS_H__

/* Add Your Declarations and Function Comments here */ 

/**
 * @brief Prints the statistics of an array
 *
 * Prints the minimum, maximum, mean, and median of an array
 *
 * @param array Pointer to the data array
 * @param length Length of the array
 *
 * @return void
 */
void print_statistics(unsigned char *array, int length);

/**
 * @brief Prints the contents of an array
 *
 * Given an array of data and a length, prints the array to the screen
 *
 * @param array Pointer to the data array
 * @param length Length of the array
 *
 * @return void
 */
void print_array(unsigned char *array, int length);

/**
 * @brief Finds the median value of an array
 *
 * Given an array of data and a length, returns the median value
 *
 * @param array Pointer to the data array
 * @param length Length of the array
 *
 * @return The median value
 */
int find_median(unsigned char *array, int length);

/**
 * @brief Finds the mean value of an array
 *
 * Given an array of data and a length, returns the mean value
 *
 * @param array Pointer to the data array
 * @param length Length of the array
 *
 * @return The mean value
 */
int find_mean(unsigned char *array, int length);

/**
 * @brief Finds the maximum value of an array
 *
 * Given an array of data and a length, returns the maximum value
 *
 * @param array Pointer to the data array
 * @param length Length of the array
 *
 * @return The maximum value
 */
int find_maximum(unsigned char *array, int length);

/**
 * @brief Finds the minimum value of an array
 *
 * Given an array of data and a length, returns the minimum value
 *
 * @param array Pointer to the data array
 * @param length Length of the array
 *
 * @return The minimum value
 */
int find_minimum(unsigned char *array, int length);

/**
 * @brief Sorts an array from largest to smallest
 *
 * Given an array of data and a length, sorts the array in descending order.
 * The zeroth element will be the largest value, and the last element (n-1)
 * will be the smallest value.
 *
 * @param array Pointer to the data array
 * @param length Length of the array
 *
 * @return void
 */
void sort_array(unsigned char *array, int length);


#endif /* __STATS_H__ */
