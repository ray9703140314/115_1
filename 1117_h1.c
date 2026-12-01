#include <stdio.h>
int main()
{
    int water[7];
    int sum=0;
    int i;
    float average;
    int kg;
    printf("請輸入您的體重(公斤) :");
    scanf("%d",&kg);
    for(i=0;i<7;i++)
    {
        printf("請輸入第%d天的飲水量(毫升) :",i+1);
        scanf("%d",&water[i]);
        sum=sum+water[i];
    }
    printf("您的體重 :%d 公斤\n",kg);
    average=sum/7;
    printf("7天平均每日水量 :%.2f\n",average);
    printf("每日建議飲水量 :%d毫升\n",kg*30);
    if(water[1]>=kg*30)
    {
        printf("評估結果 : 以達到每日建議飲水量 !\n");
    }
    else
    {
        printf("評估結果 : 未達到每日建議飲水量 !\n");
    }
    
    return 0;
}