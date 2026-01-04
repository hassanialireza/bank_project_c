#include <stdio.h>
#include <stdlib.h>

/* run this program using the console pauser or add your own getch, system("pause") or input loop */

int main(int argc, char *argv[]) {
	int IsActive=0;
	int transactions[10];
	int transactioncount=0;
	char Name[50];
	char Family[50];
	int Balance;
	int Pin = 1234;
	//pin entry
	int Attempt = 0;
	int InputPin;
	while(Attempt<3){
		printf("enter your pin : ");
		scanf("%d",&InputPin);
		if(InputPin==Pin){
			printf("access granted\n\n");
			break;
		}else{
			printf("wrong pin.\n\n");
			Attempt++;
		}
		if(Attempt==3){
			printf("too many attempts. your account is ban");
			return 0;
		}
	}
	
	
	//main menue loop
	int Choice;
	while(1){
		printf("select your action\n");
		printf("1.create account\n");
		printf("2.deposit\n");
		printf("3.change pin\n");
		printf("4.Display transactions\n");
		printf("5.withdrawal\n");
		printf("6.Check Balance\n");
		printf("7.delet account\n");
	    printf("8.exit\n");
		printf("enter your choice : ");
		scanf("%d",&Choice);
		
		//create account
		if(Choice==1){
			if(IsActive==1){
				printf("account already exists\n");
			}else{
				printf("\ncreate account\n");
				printf("enter name : ");
				scanf("%49s",Name);
				printf("enter family : ");
				scanf("%49s",Family);
				printf("enter initial balance : ");
				scanf("%d",&Balance);
				printf("\naccount succesfully created\n");
				printf("welcome dear %s %s",Name,Family);
				printf("\n\n");
				for(int i=0;i<10;i++){
					transactions[i] = 0;
				}
				IsActive = 1;
			}
			
			//change pin
		}else if(Choice==3){
			if(IsActive==0){
				printf("\nplease first creat an acoount\n\n");
			}else{
				int Attempt_Pin=0;
			int Current_Pin,New_Pin1,New_Pin2;
			while(Attempt_Pin<3){
				printf("\nenter your current pin : ");
				scanf("%d",&Current_Pin);
				if(Current_Pin==Pin){
					printf("enter your new pin : ");
					scanf("%d",&New_Pin1);
					printf("enter your new pin again : ");
					scanf("%d",&New_Pin2);
					if(New_Pin1==New_Pin2){
						Pin=New_Pin1;
						printf("your pin changed succesfully\n\n");
						break;
					}else{
						printf("pins dosent match!\n");
					}
				}else{
					printf("wrong pin!\n");
					Attempt_Pin++;
				}
				if(Attempt_Pin==3){
					printf("too many failed attempts to change pin!\n");
					break;
				}
			}
			}
			
			//withdrawal
		}else if(Choice==5){
			if(IsActive==0){
				printf("\nfirst creat account\n\n");
			}else{
				int amount;
				printf("\nenter withdrawal amount : ");
				scanf("%d",&amount);
				if(amount<=0){
					printf("withdrawal amount must be more than zero");
				}else if(amount>Balance){
					printf("Insufficient balance. Withdrawal failed.\n\n");
				}else{
					Balance-=amount;
					printf("withdrawal successful. current balance: %d\n\n", Balance);
					if(transactioncount<10){
						transactions[transactioncount] = -amount;
						transactioncount++;
					}else{
						for(int i=0;i<9;i++){
							transactions[i]=transactions[i+1];
						}
						transactions[9] = -amount;
					}	
				}	
			}
			
			//deposit
		}else if(Choice==2){
		if(IsActive==0){
			printf("\nPlease create an account first\n\n");
		}else{
			int Amount;
			printf("\nenter the deposit amount : ");
			scanf("%d",&Amount);
			if(Amount<=0){
				printf("\namount must be more than zero\n\n");
			}else{
				Balance+=Amount;
				printf("deposit successful. current balance: %d\n\n", Balance);	
            if(transactioncount<10){
            	transactions[transactioncount]= Amount;
            	transactioncount++;
			}else{
				for(int i=0;i<9;i++){
					transactions[i]=transactions[i+1];
				}
				transactions[9]= Amount;
			}
			} 
		}
		
		//display transactions
	}else if(Choice==4){
		if(IsActive==0){
		printf("\nplease first creat an acoount\n\n");
	}else if(transactioncount==0){
		printf("no transaction yet\n");
	}else{
		printf("\nlast transactions : \n");
		for(int i=0;i<transactioncount;i++){
			printf("%d.%d\n",i+1,transactions[i]);
		}
		printf("\n");
	}
	
	//check balance
	}else if(Choice==6){
		printf("\nyour balance is %d\n\n",Balance);
		
		//delet account
	}else if(Choice==7){
		if(IsActive==0){
			printf("No account exists to delete");
		}else{
			Name[0] = '\0';
			Family[0] = '\0';
			Balance = 0;
			Pin = 1234;
			IsActive = 0;
			for(int i=0;i<10;i++){
				transactions[i]=0;
			}
				transactioncount=0;
		}
		printf("\naccount succesfully deleted\n\n");
	}
}
	return 0;
}