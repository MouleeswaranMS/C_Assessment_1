#include <stdio.h>

int main(){
     int x;
     printf("\nEnter Number: ");
     scanf("%d", &x);
 	 int a,b,y;
	 a = x/10;
	 b = x%10;
	 y = (b*10)+a;
     printf("\nThe Result: %d", y);
}
