#include <stdio.h>

int main() {
   int k;
   k=10;
   printf("%d\n",k++);
   // the ans will be 10 only but stored value is 11
   printf("%d\n",k); 
   // now we are asking the stored value is tend to be printed
   printf("%d",++k); 
   // first add then print the value
   printf("%d",k);
    return 0;
}