#include <stdio.h>
#include <math.h>
#include <Windows.h>

int main()
{
	SetConsoleCP(1251);
	SetConsoleOutputCP(1251);
	int x = 0, a, l10 = 0, l5 = 0, choise;
	do
	{
		printf("Введіть числа:\n");
		do {
			scanf_s("%d", &a);
			if (a > 5) {
				l5++;
				if (a > 10)
					l10++;
			}
			x++;
		} while (x < 10);

		if (l10 > 4) 
		{
			printf("\nКараул!\n");
		}
		else 
		{
			printf("\n%d - чисел було введено більше 10, %d - чисел більше 5\n", l10, l5);
		}
		x = 0;
		l5 = 0;
		l10 = 0;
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