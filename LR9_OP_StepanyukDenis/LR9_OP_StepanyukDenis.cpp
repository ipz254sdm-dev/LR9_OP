#include <stdio.h>
#include <math.h>
#include <Windows.h>

int main() 
{
	SetConsoleCP(1251);
	SetConsoleOutputCP(1251);
	printf("Це програма що знаходить добуток введених непарних чисел.\n\n");
	int choise;
	do 
	{
		long long int prod = 1;
		int x;


		printf("Введіть числа: \n");
		do {	
			scanf_s("%d", &x);
			if (x % 2 == 1) 
			{
				prod *= x;
			}
		} while (x != 0);


		printf("\nДобуток непарних чисел = %lld",prod);
		printf("\n1 - продовжити роботу; 2 - завершити роботу\n");
		do {
			scanf_s("%d", &choise);
			if (choise != 1 && choise != 2)
			{
				printf("\nВведено щось не те, спробуйте ще раз.\n");
			}
		} while (choise != 1 && choise != 2);

	} while (choise == 1);
	return 0;
}