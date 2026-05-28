#include <stdio.h>

int main(){
     int x;
     printf("\nEnter Number: ");
     scanf("%d", &x);
	 int a,b,c,y;
	 a = x/1000;
	 b = (x%1000)/100;
	 c = x%100;
	 y = b*1000 + a*100 + c;
     printf("\nThe Result: %d", y);
}

