#include <stdio.h>

int main(){
     int x;
     printf("\nEnter Number: ");
     scanf("%d", &x);
	 int y;
	 y = x/10 + x%10;
     printf("\nThe Result: %d", y);
}

