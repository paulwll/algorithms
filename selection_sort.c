// Selection Sort - O(n^2)

#include <stdio.h>

void	selection_sort(int *arr, ssize_t size)
{
	int	i;
	int	j;
	int	temp;
	int	min;

	i = 0;
	while (i < size - 1)
	{
		min = i;
		j = i + 1;
		while (j < size)
		{
			if (arr[min] > arr[j])
				min = j;
			j++;
		}
		temp = arr[i];
		arr[i] = arr[min];
		arr[min] = temp;
		i++;
	}
}

int	main(void)
{
	ssize_t		i;
	ssize_t		size;
	static int	arr[] = {12, 8, 20, 32, 11, 7, 6, 0, 21, 10};

	i = 0;
	size = sizeof(arr) / sizeof(arr[0]);
	selection_sort(arr, size);
	while (i < size)
	{
		printf("%i ", arr[i]);
		i++;
	}
	return (0);
}
