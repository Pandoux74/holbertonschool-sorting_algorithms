#include "sort.h"

/**
 * swap - Swaps two integers
 * @a: First integer
 * @b: Second integer
 */
void swap(int *a, int *b)
{
	int temp;

	temp = *a;
	*a = *b;
	*b = temp;
}

/**
 * partition - Partitions an array using Lomuto scheme
 * @array: Array to sort
 * @size: Total size of the array
 * @low: Starting index
 * @high: Ending index
 *
 * Return: Index of the pivot
 */
size_t partition(int *array, size_t size, size_t low, size_t high)
{
	int pivot;
	size_t i, j;

	pivot = array[high];
	i = low;

	for (j = low; j < high; j++)
	{
		if (array[j] < pivot)
		{
			if (i != j)
			{
				swap(&array[i], &array[j]);
				print_array(array, size);
			}
			i++;
		}
	}

	if (i != high && array[i] != array[high])
	{
		swap(&array[i], &array[high]);
		print_array(array, size);
	}

	return (i);
}

/**
 * quick_sort_recursive - Recursively sorts an array
 * @array: Array to sort
 * @size: Total size of the array
 * @low: Starting index
 * @high: Ending index
 */
void quick_sort_recursive(int *array, size_t size, size_t low, size_t high)
{
	size_t pivot;

	if (low < high)
	{
		pivot = partition(array, size, low, high);

		if (pivot > low)
			quick_sort_recursive(array, size, low, pivot - 1);

		if (pivot < high)
			quick_sort_recursive(array, size, pivot + 1, high);
	}
}

/**
 * quick_sort - Sorts an array using Quick sort
 * @array: Array to sort
 * @size: Number of elements in the array
 */
void quick_sort(int *array, size_t size)
{
	if (array == NULL || size < 2)
		return;

	quick_sort_recursive(array, size, 0, size - 1);
}
