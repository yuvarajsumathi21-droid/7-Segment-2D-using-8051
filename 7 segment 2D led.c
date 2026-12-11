#include <REGX51.H>
void delay()
{
	int i,j;
	for(i=0;i<100;i++)
	{
		for(j=0;j<10;j++);
	}
}
void display(int value)
{
	int seg[]={0X3F,0X06,0X5B,0X4F,0X66,0X6D,0X7D,0X07,0X7F,0X6F};
	int one=value%10;
	int ten=value/10;
	P3=0X01;
	P2=seg[one];
	delay();
	P3=0X02;
	P2=seg[ten];
	delay();
}
void main()
{
	int count=0;
	int i;
	P2=0X00;
	P3=0X00;
	while(1)
	{
		for(i=0;i<50;i++)
		{
			display(count);
		}
		count++;
		if(count>99)
		{
		 count = 0;
		}	
	}
}