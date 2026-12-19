// Bubble Sort - O(n^2) complexity

#include <assert.h>
#include <stdio.h>

void	bubble_sort(int *arr, ssize_t size)
{
	int	i;
	int	j;
	int	temp;
	int	swapped;

	i = 0;
	j = 0;
	while (i < size - 1)
	{
		swapped = 0;
		while (j < size - 1 - i)
		{
			if (arr[j] > arr[j + 1])
			{
				temp = arr[j];
				arr[j] = arr[j + 1];
				arr[j + 1] = temp;
				swapped = 1;
			}
			j++;
		}
		if (!swapped)
			break;	
		j = 0;
		i++;
	}
	return ;
}

int	main(void)
{
	ssize_t		i;
	ssize_t		size;
	static int	arr[] = {0, 1, 3, 4, 5, 7, 6, 8, 9, 10};

	i = 0;
	size = sizeof(arr) / sizeof(arr[0]);
	bubble_sort(arr, size);
	while (i < size)
	{
		printf("%i ", arr[i]);
		i++;
	}
	return (0);
}
