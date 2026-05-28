#include <stdio.h>

int main(){
     int x;
     printf("\nEnter Number: ");
     scanf("%d", &x);
	 int y;
	 y = x - 5*((x%10)%2)*((x/100)%2);
     printf("\nThe Result: %d", y);
}

