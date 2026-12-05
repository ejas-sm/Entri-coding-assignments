#include <stdio.h>
unsigned char changbits(unsigned char reg)
{
reg = reg | (1 << 2);    
reg = reg & ~(1 << 5);   
reg = reg ^ (1 << 0);    
return reg;
}
int main()
{
 unsigned char reg, result;
printf("enter register value: ");
scanf("%hhu", &reg);
result = changbits(reg);
printf("modified register value:%u", result);
return 0;
}
