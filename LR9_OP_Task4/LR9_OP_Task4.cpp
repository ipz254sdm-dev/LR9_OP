#include <stdio.h>
#include <math.h>
#include <Windows.h>

int main()
{
	SetConsoleCP(1251);
	SetConsoleOutputCP(1251);

	printf("÷е програма таймер. ўоб задати час в хвилинах введ≥ть - 1, 2 - €кщо в секундах");

	int choise, t, mt;


	do
	{
	
		
		printf("¬вед≥ть час в секундах: \n");
		scanf_s("%d", &t);
		mt = 1000 * t;
		Sleep(mt);
		printf("\a\n");

		printf("¬вед≥ть 1 щоб продовжити роботу; 2 - завершити роботу\n\n");
		scanf_s("%d", &choise);
		if (choise != 1 && choise != 2)
		{
			printf("¬ведено щось не те, спробуйте ще раз.");
		}
	} while (choise == 1);

	return 0;
}