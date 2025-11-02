#include<stdio.h> 

 

#define ROWS 3 

#define COLS 3 

 

//global variable 

int grid[ROWS][COLS] = {0}; 

void updateSector() 

{ 

    int r,c,flag,val; 

    printf("Enter row and col: \n"); 

    scanf("%d%d",&r,&c); 

    printf("Which status to change? 0=Power,1=Overload,2=Maint: \n"); 

    scanf("%d",&flag); 

    printf("Set or clear? 1=set,0=clear: \n"); 

    scanf("%d",&val); 

 

    if(val==1) 

    { 

        grid[r][c] = grid[r][c] | (1<<flag); // set bit 

    } 

    else 

    { 

        grid[r][c] = grid[r][c] & ~(1<<flag); // clear bit 

    } 

    printf("Updated sector [%d][%d]\n",r,c); 

} 

 

 

void querySector() 

{ 

    int r,c; 

    printf("Enter row and columb to queery: \n"); 

    scanf("%d %d",&r,&c); 

    int val = grid[r][c]; 

 

    printf("sector [%d][%d] status:\n",r,c); 

    printf("power: %s\n", (val & 1) ? "ON":"OFF"); 

    printf("oerload: %s\n", (val & 2) ? "Yes":"No"); 

    printf("maintenance: %s\n", (val & 4) ? "Yes":"No"); 

} 

 

 

void diagnostic() 

{ 

    int overloaded=0, maintenance=0; 

    for(int i=0;i<ROWS;i++){ 

        for(int j=0;j<COLS;j++){ 

            if(grid[i][j] & 2) overloaded++; 

            if(grid[i][j] & 4) maintenance++; 

        } 

    } 

    printf("total overloaded sectors: %d\n",overloaded); 

    

    printf("Total sectors that need maintenance: %d\n",maintenance); 

} 

 

int main() 

{ 

    int choice; 

    do{ 

        printf("Power Grid Menu:\n"); 

        printf("1: uppdate sector status\n"); 

        printf("2: query sector status\n"); 

        printf("3: run system diagnostic\n"); 

        printf("4: exit\n"); 

        

        printf("enter choice: "); 

        scanf("%d",&choice); 

 

        if(choice==1) 

        { 

            updateSector(); 

        } 

        else if(choice == 2) 

        { 

            querySector(); 

        } 

        else if(choice ==3) 

        { 

            diagnostic(); 

        } 

        else if(choice ==4) 

        { 

            printf("exiting \n"); 

        } 

     

else { 

        printf("invalid choice! \n "); 

        } 

 

    }while(choice!=4); 

 

    return 0; 

} 