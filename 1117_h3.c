#include <stdio.h>
int main()
{
  int num[6]={101,205,310,405,520,630};
  int i;
  int n;
  int found=0;
  printf("請輸入商品編號 :");
  scanf("%d",&n);
  for(i=0;i<6;i++)
  {
    if(num[i]==n)
    {
        printf("找到商品，商品位置 :%d\n",i);
        found=1;
        break;
    }
  }
  if(found==0)
  {
    printf("找不到商品");
  }

    
    return 0;
}