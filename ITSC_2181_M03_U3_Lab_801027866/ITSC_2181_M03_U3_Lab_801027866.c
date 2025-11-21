#include <string.h>
#include <stdio.h>

struct customer{
  char First_name[21];
  char Middlename[21];
  char Last_name[21];
  char phonenumber[17];
  float balance;
};

void customer_print(struct customer customers[], int length) {
  printf(" ---------------------------------------------\n");
  for(int i=0;i<length;i++) {
     printf("Name: %s %s %s \n", customers[i].First_name,customers[i].Middlename,customers[i].Last_name);
      printf("Phone number: %s \n", customers[i].phonenumber);
      printf("Balance: $%.2f \n", customers[i].balance);
      printf(" \n");
    
  }
}


int main(void) {
  struct customer customers[20];
  int i = 0;

  printf("Enter these commands in the first name input to exit this loop: \n");
  printf(":X or :x to close program\n");
  printf(":S or :s to print all customers\n");
  while (i<20){
    printf("Enter the first name: \n");
    char first_name_check[21];
    scanf("%s", first_name_check);
    if(strcmp(first_name_check, ":X") == 0 || strcmp(first_name_check,":x")==0){
      printf("Closing...\n");
      break;
    }
    else if(strcmp(first_name_check,":S")==0 || strcmp(first_name_check,":s")==0){
      customer_print(customers, i);
      continue;
    }
    else{
      strcpy(customers[i].First_name, first_name_check);
    }
    printf("Enter the middle name: \n");
    scanf("%s", customers[i].Middlename);
    printf("Enter the last name: \n");
    scanf("%s", customers[i].Last_name);
    printf("Enter the phone number: \n");
    scanf("%s", customers[i].phonenumber);
    printf("Enter the balance: \n");
    scanf("%f", &customers[i].balance);
    i++;
    printf(" \n");
    
    
  }


  return 0;

}


