#include <stdio.h>

void balance(int n)
{
	printf("Uptated amount of money is %d\n" ,n);
}

int deposit(int n)
{
	int give , uptated;
	
	printf("Enter the amount of money to be given:\n");
	scanf("%d" ,&give);
	
	uptated = n + give ;
	
	return(uptated) ;
}

int withdraw(int n)
{
	int receive , uptated;
	
	printf("Enter the amount of money to be received:\n");
	scanf("%d" ,&receive);
	
	uptated= n - receive ;
	
	return(uptated) ;
}

int menu(void)
{	
	int acBal;
	char choice ;
	acBal= 10000 ;
	
	printf("Welcome to our bank:\n");
	printf("Please Enter:\n");
	printf("B to see your balance on the screen\n");
	printf("D to deposit money\n");
	printf("W to withdraw money\n");
	printf("E to exit\n");
	
	scanf("%c" ,&choice);
	
	while(choice!='E')
	{
		if(choice=='B')
		{
			balance(acBal);
		}

		if(choice=='D')
		{
			acBal= deposit(acBal);
		}
	
		if(choice=='W')
		{
			acBal= withdraw(acBal);
		}
		
		printf("Enter one of B-D-W letter for continue to bank app:\n");
		scanf(" %c" ,&choice);
	
	}	
		return 0 ;
}

int main (void)
{
	menu();
	printf("Thanks for choosing our bank");

return 0 ;
}
