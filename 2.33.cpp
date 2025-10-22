#include<stdio.h>
#include<stdlib.h>

int main(){
	
    float dis,gascost,gasavg,parkcost,tollfee,totalgas,totalcost;

    printf("====== 每日開車花費 ======\n\n");

    printf("請輸入一整天的總里程數(km):");
    scanf("%f",&dis);

    printf("請輸入汽油單價(元/公升):");
    scanf("%f",&gascost);

    printf("請輸入平均每公升能行駛多少公里(km/公升):");
    scanf("%f",&gasavg);

    printf("請輸入一天的停車費(元):");
    scanf("%f",&parkcost);

    printf("請輸入一天的通行費(元):");
    scanf("%f",&tollfee);

    totalgas=(dis/gasavg)*gascost;
    totalcost=totalgas+parkcost+tollfee;

    printf("\n====== 結果 ======\n");
    printf("油費：%.1f 元\n",totalgas);
    printf("總花費：%.1f 元\n",totalcost);

    printf("\n感謝您的使用\n");
    return 0;
}
 
