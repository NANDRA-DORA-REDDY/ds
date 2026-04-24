#include<stdio.h>
struct date
{
    int d : 5;   
	int m : 5; 
    int y;       
};

int main()
{
    struct date x1 = {31, 12, 2025};
 
    printf("Size of the structure = %lu\n", sizeof(struct date));
    printf("Date: %d / %d / %d\n", x1.d, x1.m, x1.y);

    return 0;
}

