#include <stdio.h>
#include <math.h>
#include <Windows.h>

int main()
{
	SetConsoleCP(1251);
	SetConsoleOutputCP(1251);
	printf("÷€ програма переставл€Ї першу ≥ останю цифру введеного трицифрового числа.\n\n");
	int x, x1, x2, x3, choise;
	do
	{
		printf("¬вед≥ть число:\n");
		scanf_s("%d", &x);
		x3 = x % 10;
		x2 = ((x - x3) % 100) / 10;
		x1 = (x - 10 * x2 - x3) / 100;
		printf("\n«м≥нене число:\n");
		printf("%d", x3);
		printf("%d", x2);
		printf("%d\n", x1);
		printf("\n1 - продовжити роботу; 2 - завершити роботу\n");
		do {
			scanf_s("%d", &choise);
			if (choise != 1 && choise != 2)
			{
				printf("\n¬ведено щось не те, спробуйте ще раз.\n");
			}
		} while (choise != 1 && choise != 2);
	} while (choise == 1);
	return 0;
}