#include <stdio.h>

int main(){
     int x;
     printf("\nEnter Number: ");
     scanf("%d", &x);
	 int y;
	 y = x - 5*(x%2);
     printf("\nThe Result: %d", y);
}

