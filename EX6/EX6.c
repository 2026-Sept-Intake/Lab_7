#include<stdio.h>
void simplify_fraction(int *numerator,int *denominator);

int main(void)
{
	int num,deno;
	printf("Enter Numerator: ");
	scanf("%d", &num);
	printf("Enter Denominator: ");
	scanf("%d", &deno);
	simplify_fraction(&num,&deno);
	printf("Simplified Fraction: %d/%d\n", num,deno);
	return 0;
}
void simplify_fraction(int *numerator,int *denominator)
{
	int GCD = 1;
	int a = *numerator;
	int b = *denominator;
	for(int i=1;i<=8 && i<=b; i++){
		if(a % i == 0 && b % i == 0){
			GCD = i;
		}
	}
	*numerator = *numerator/GCD;
	*denominator = *denominator/GCD;
}

