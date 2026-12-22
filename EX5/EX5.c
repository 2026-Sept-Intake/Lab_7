#include<stdio.h>
#include<stdlib.h>
int compare(int a,int b);
int compare_absolute(int a,int b);
void max(int a,int b,int (*compare)(int,int));

int main(void)
{
	int a,b;
	printf("Enter two integers: ");
	scanf("%d %d", &a, &b);
	printf("Simple Comparison: ");
	max(a,b, &compare);
	printf("Absolute Comparison: ");
	max(a,b, &compare_absolute);
	return 0;
}
int compare(int a,int b)
{
	if(a>b){
		return 1;
	}else if(b>a){
		return -1;
	}else{
		return 0;
	}
}
int compare_absolute(int a,int b)
{
	if(abs(a)>abs(b)){
		return 1;
	}else if(abs(b)>abs(a)){
		return-1;
	}else{
		return 0;
	}
}
void max(int a,int b,int (*compare)(int,int))
{
	if(compare(a,b)>=0){
		printf("max = %d\n",a);
	}else{
		printf("max = %d\n",b);
	}
}


