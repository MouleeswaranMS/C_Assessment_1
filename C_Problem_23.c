#include <stdio.h>

int main(){
     int x;
     printf("\nEnter Number: ");
     scanf("%d", &x);
	 int s,y;
	 s = x/10 + x%10;
	 y = x - 5*(s%2);
     printf("\nThe Result: %d", y);
}

