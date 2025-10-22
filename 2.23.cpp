#include<stdio.h>
#include<stdlib.h>

int main()
{
	int a,b,c,max,min;
	printf("叫块俱计(ゑ耕):\n");
	scanf("%d%d%d",&a,&b,&c);
	max=a;
	min=a;
	
	if(b>max)
		max=b;
	if(c>max)
		max=c;
		
	if(b<min)
		min=b;
	if(c<min)
		min=c;
		
	printf("\n程计琌%d\n", max);
    printf("程计琌%d\n", min);

    return 0;
} 
 
