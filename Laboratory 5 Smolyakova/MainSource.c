#include<stdio.h>
#include<stdbool.h>
#include<math.h>


#define DEBUG

int EnterNumber()
{
	bool isAllCorrect = false;
	int  number;
	do
	{
		if (scanf_s("%d", &number) != 1)
		{
			printf("Error! Number cant be with symbols\n");
			while (getchar() != '\n');
			continue;
		}

		if (number <= 0)
		{
			printf("Error! Number cant be with minus\n");
		}
		else
		{
			isAllCorrect = true;
		}


	} while (isAllCorrect != true);
	return  number;
}



int FindMaxDay_Id(int* arr, int sizeArr, int* maxDay_shagi)
{
	int maxShagi = arr[0];
	int idDay = 0;
	for (int i = 0; i < sizeArr; i++)
	{
		if (arr[i] > maxShagi)
		{
			maxShagi = arr[i];
			idDay = i;
		}
	}
	*maxDay_shagi = maxShagi;
	return idDay;
}


//
//int* DaysLowThenAim(int* arr, int sizeArr, int aimG)
//{
//	int idDay_low[7];
//	for (int i = 0; i < sizeArr; i++)
//	{
//		if (arr[i] < aimG)
//		{
//			
//		}
//	}
//	return idDay_low;
//}

#ifdef DEBUG

void VivodArr(int* arr, int sizeArr)
{
	for (int i = 0; i < sizeArr; i++)
	{
		printf("%d = %d", i + 1, arr[i]);
	}
}

#endif // DEBUG



int SumShagi(int* arr, int sizeArr)
{
	int sum = 0;
	for (int i = 0; i < sizeArr; i++)
	{
		sum += arr[i];
	}
	return sum;
}



int main()
{
	printf("Entet aim G\n");
	int tragetG = EnterNumber();


	int shagiInday[7];



	for (int i = 0; i < 7; i++)
	{
		printf("Enter n shagov for %d day", i + 1);
		shagiInday[i] = EnterNumber();
	}

	int sum = SumShagi(shagiInday, 7);
	float average = (float)sum / 7.0f;
	printf("Sum = %d\n", sum);
	printf("Average = %f. To int = %d\n", average, (int)average);


	return 0;

}