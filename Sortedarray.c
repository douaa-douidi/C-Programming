//sorted array

#include<stdio.h>
#include<math.h>

int main ()
{
 int i, j, n, T;
 printf("enter the size:");
 scanf("%d", &n);

 int t[n];

 for (i = 0; i < n; i++)
 {
   printf("enter the elements %d of the array\n", i+1);
   scanf("%d", &t[i]);
 }

 for (i = 0; i < n; i++)
 {
   for (j = i + 1; j < n; j++)
   {
     if (t[j] < t[i])
     {
       T = t[i];
       t[i] = t[j];
       t[j] = T;
     }
    
    }
  
  }
  printf("Sorted array:\n");

 for (i = 0; i < n; i++)
 {
    printf("t[%d]= %d\n", i, t[i]);
 }


  return 0;
}