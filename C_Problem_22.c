#include <stdio.h>

int main(){
     int x;
     printf("\nEnter Number: ");
     scanf("%d", &x);
	 int y;
	 y = x - 5*(((x%100)/10)%2);
     printf("\nThe Result: %d", y);
}

