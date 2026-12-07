#include <stdio.h>

void quicksort(int v[], int l, int r)
{
	int pivot;
	int temp;

	pivot = v[(l + r) / 2];
	while(l <= r)
	{
		while(v[l] < pivot)
			l++;
	
		while(v[r] > pivot)
			r--;
		if(l <= r)
		{
		temp = v[l];
		v[l] = v[r];
		v[r] = temp;
		l++;
		r--;
		}
	}
	if( l < r)
	{
		quicksort(v, l, r);
	}
	if(r > l)
	{
		quicksort(v, l, r);
	}

}
int main(int argc, char **argv)
{
	(void) argc;
	int v[] = (long)argv[1];
	int n = sizeof(argv[1]);
	int i = 0;
	while(i <n)
	{
		printf("%d\n", v[i]);
		i++;
	}
	return(0);
}
