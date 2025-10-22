#include<stdio.h>
#include<stdlib.h>
int main()
{
	float Weight,Height,BMI;
	printf("請輸入身高(m)和體重(kg)並以逗號隔開:");
	scanf("%f%f",&Height,&Weight);
	BMI=Weight/(Height*Height);
	printf("\nBMI為%f\n\nBMI VALUES\nUnderweight: less than 18.5",BMI);
	printf("\nNNormal:     between 18.5 and 24.9\nOverweight:  over 24.9\n");
	system("pause");
	return 0;
}

