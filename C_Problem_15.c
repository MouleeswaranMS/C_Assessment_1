#include <stdio.h>

int main(){
     int x;
     printf("\nEnter Number: ");
     scanf("%d", &x);
 	 int a,b,c,y;
	 a = x/100;
	 b = (x%100)/10;
	 c = x%10;
	 y = a*100 + c*10 + b;
     printf("\nThe Result: %d", y);
}

