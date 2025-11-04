#include <stdio.h>
#include <stdlib.h>

struct candidate{
    char can_name[50];
    char can_party[20];
    int can_vote;
   };


void search_vote(struct candidate can[],int search)
{
    for(int i = 0; i<3 ; i++)
    {
        if (can[i].can_vote==search)
        {
       printf("\n\ncandidate name:%s",can[i].can_name);
       printf("\ncandidate party:%s",can[i].can_party);
       printf("\ncandidate votes:%d",can[i].can_vote);
      break;
        }
         
        else{
            printf("Candidate not found!");
            break;
             }
    }
 } 


#define total_candidate 3
// getting the data from user

int main() {
   struct candidate can[10];
   struct candidate temp;// Temporary variable for swapping during sorting
   
   for(int i=0 ; i < total_candidate ; i++)
   {
   printf("\n--- Candidate %d Input ---\n", i + 1);
   
    printf("\nEnter candidate's name : ");
    scanf("%s",can[i].can_name);
    
    printf("Enter the election party to which the candidate belongs : ");
    scanf("%s",can[i].can_party);
    
    printf("Enter number of votes : ");
    scanf("%d",&can[i].can_vote);
   }

// Sorts the candidates in ascending order of can_vote
    for (int i = 0; i < total_candidate - 1; i++) {
        for (int j = 0; j < total_candidate - 1 - i; j++) {
            
            if (can[j].can_vote > can[j + 1].can_vote) {
               
                temp = can[j];
                can[j] = can[j + 1];
                can[j + 1] = temp;
            }}}
    
printf("\n\n\n*****************************************************************\n");
printf("                        ELECTION RESULTS");
printf("\n*****************************************************************");

for(int i=0;i<3;i++)
   {
       printf("\n\ncandidate name:%s",can[i].can_name);
       printf("\ncandidate party:%s",can[i].can_party);
       printf("\ncandidate votes:%d",can[i].can_vote);
   }
   
   
while (1){
    
// Menu and options
 int c;

printf("\n\n\n~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~\n");
 printf("          MENU\n 1. Sort in ascending order\n 2. Sort in descending order\n 3. Search candidates by their votes\n 4. Exit menu\n");
 
 
 printf("\n Enter the option no.: ");
 scanf("%d",&c);
 
 
switch (c) 
{
 case 1: printf("*Ascending order of candidates*");   
 
 for(int i=0;i<3;i++)
   {
       printf("\n\ncandidate name:%s",can[i].can_name);
       printf("\ncandidate party:%s",can[i].can_party);
       printf("\ncandidate votes:%d",can[i].can_vote);
       
   }

break;

case 2: printf("\n*Descending order candidates*");

for(int i=2;i>=0;i--)
   {
       printf("\n\ncandidate name:%s",can[i].can_name);
       printf("\ncandidate party:%s",can[i].can_party);
       printf("\ncandidate votes:%d",can[i].can_vote);
      
   }
   
   break;
   
  case 3: 
  
  int search;
  printf("\n*Search*");
  printf("\nEnter the vote no. :");
  scanf("%d",&search);
  search_vote(can,search);
 
  break;
  
   case 4: printf("Code ended");
   exit(0);
   
   break;
}   
}
    return 0;
}
