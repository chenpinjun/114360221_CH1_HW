#include<stdio.h>
#include<stdlib.h>

int main(){
	
    int i;
	printf("number square cube\n");
	
    for(i=1;i<=10;i++){
    	printf("%-7d%-7d%-7d\n",i,i*i,i*i*i);
    }
    return 0;
}
