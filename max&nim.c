//max&min
#include<stdio.h>

int main ()
{
  int i, min, max, n;
  
  
  printf("enter the value of n");
  scanf("%d", &n);
  int t[n];
  for (i = 0; i < n; i++)
  {
      scanf("%d", &t[i]);
  }
  min = 0;
  max = 0;

  for (i = 0; i < n; i++)
  {
       if (t[i] > max)
       {
        max = t[i];
        break;
       }

       if(t[i] < min)
       {
        min = t[i];
        break;
       }

  }
        printf("the value of min %d", min);
        printf("the value of max %d", max);


      return 0;
}