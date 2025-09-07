#include <stdio.h>

////
////Addition Function
void addition()
{
printf("You chose addition\n");


// defines addtion number and scans for user input
int addNum;
int addNum2;
printf("What is the first number you would like to add:\n");
scanf("%i", &addNum);
printf("What is the second number you would like to add:\n");
scanf("%i", &addNum2);


//defines total of two numbers added up and outputs total
int addTotal = addNum + addNum2;
printf("your total is %i\n", addTotal);
}



////
////Subtraction Function
void subtraction()
{
printf("You have chose subtraction");


// Defining two numbers for subtraction and reads user input
int subNum;
int subNum2;
printf("What is the first number you would like to subtract\n");
scanf("%i", &subNum);
printf("What is the second number you would like to subtract\n");
scanf("%i", &subNum2);

//Defines the Total of subtracted numbers and put output
int subTotal = subNum - subNum2;
printf("Your total in Subtraction is %i\n", subTotal);
}

////
////Multiplication function
void multiplaction()
{
printf("You have chosen multiplaction");

//defines the numbers for multiplaction
int multiNum;
int multiNum2;
printf("What is the first number you would like to multiply\n");
scanf("%i", &multiNum);
printf("what is the second number you would like to multiply\n");
scanf("%i", &multiNum2);

//defines the total for multiplied numbers and puts output
int multiTotal = multiNum * multiNum2;
printf("The total of your Multiplaction is %i\n", multiTotal);
}

////
////Division function
void division()
{
printf("You have chose Division");

//defines the two division number and waits for user input
int numDiv;
int numDiv2;
printf("Please put the first number you would like to divide\n");
scanf("%i", &numDiv);
printf("Please put the second number you would like to divide\n");
scanf("%i", &numDiv2);

//defines total of divided numbers and output
double totalDiv = ((double) numDiv / numDiv2);
printf("Your total of the divided Number is %f\n", totalDiv);
}


//choose where to go part of calculator
int main()
{

	printf("Welcome to the calculator app please selec which option you would like.\n");
	printf("Please pick and option!\nAddition: 1\nSubtraction: 2\nMultiplaction: 3\nDivision: 4\n ");

	int choice;

	scanf("%i", &choice);

	if(choice == 1)
	{
	addition();
	}

	else if(choice == 2)
	{
	subtraction();
	}
	
	else if (choice == 3)
	{
	multiplaction();
	}
	
	else if (choice == 4)
	{
	division();
	}
	else
	{
	printf("Invalid choice\n");
	}


	return 0;

}

