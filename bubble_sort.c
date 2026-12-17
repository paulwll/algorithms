// Bubble Sort - O(n^2) complexity

#include <assert.h>
#include <stdio.h>

int	*bubble_sort(int *arr, ssize_t size)
{
	int	i;
	int	j;
	int	temp;

	i = 0;
	j = 0;
	while (i < size - 1)
	{
		while (j < size - 1 - i)
		{
			if (arr[i] > arr[i + 1])
			{
				temp = arr[i];
				arr[i] = arr[i + 1];
				arr[i + 1] = temp;
			}
			j++;
		}
		i++;
	}
	return (arr);
}

int	main(void)
{
	ssize_t		i;
	ssize_t		size;
	static int	arr[] = {0, 10, 7, 20, 2, 1, 23, 9, 17, 18};
	int			*sorted;

	i = 0;
	size = sizeof(arr) / sizeof(arr[0]);
	sorted = bubble_sort(arr, size);
	while (i < size - 1)
	{
		printf("%i ", sorted[i]);
		i++;
	}
	return (0);
}
