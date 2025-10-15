#include <stdio.h>
int main(void)
{
	int chest = 95;
	char size;

	if (chest <= 90)
	{
		size = 's';
}
else if (chest <=100)
{
		size = 'M';
}
else 
{
		size = 'L';
}

	printf("가슴둘레: %d\n", chest);
	printf("사이즈: %c\n", size);

	return 0;
}