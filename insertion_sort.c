// Insertion Sort - O(n^2) Complexity

#include <stdio.h>

void	insertion_sort(int	*arr, ssize_t size)
{
	int	i;
	int	j;
	int	key;

	i = 1;
	while (i < size)
	{
		j = i - 1;
		key = arr[i];
		while (arr[j] > key)
		{
			arr[j + 1] = arr[j];
			j--;
		}
		arr[j + 1] = key;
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
	insertion_sort(arr, size);
	while (i < size)
	{
		printf("%i ", arr[i]);
		i++;
	}
	return (0);
}
