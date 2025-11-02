#include<stdio.h> 

#include<string.h> 

#define MAX_BOOKS 100 

void addBook (int isbn[] , char title [][50], float prices[] ,int qunatities[], int bookcount) 

{ 

    printf("Enter ISBN of new book:   \n"); 

    int isbnNew; 

    scanf("%d",&isbnNew); 

  

    //dupliicate 

    for(int i = 0 ; i<bookcount; i++){ 

        if (isbn[i]== isbnNew){ 

            printf("Book already exist\n"); 

        } 

    } 

  

    isbn[bookcount]= isbnNew; 

  

    getchar();  

    printf("Enter title:  \n"); 

    scanf("%[^\n]",title[bookcount]); 

  

    printf("enetr quanttiy:  \n"); 

    scanf("%d",&qunatities[bookcount] ); 

  

    bookcount++; 

    printf(" book addition ssuccessful\n"); 

    return; 

} 

  

void sale(int isbn[] , char title [][50], float prices[] ,int qunatities[], int bookcount) 

{ 

    int isbnSale; 

    printf("Enter Isbn number of the sold book: "); 

    scanf("%d",&isbnSale); 

    for(int i= 0 ; i<bookcount; i++){ 

        if(isbn[i]==isbnSale){ 

            int found = 1; 

            int qty; 

            printf("Enter number of quantities: \n"); 

            scanf("%d",&qty); 

            if(qty > qunatities[i]) 

            { 

                printf("Not enough stock\n"); 

            } else { 

                qunatities[i] -= qty; 

                printf("Copies left: %d\n",qunatities[i]); 

            } 

        } 

        else{ 

            printf("Book not found\n"); 

        } 

    } 

} 

  

void lowStock(int isbn[] , char title [][50], float prices[] ,int qunatities[], int bookcount) 

{ 

    for(int i = 0  ; i < bookcount; i++) 

    { 

        if(qunatities[i]< 5) 

        { 

            printf("Book %s is low on stock\n ISBN number: %d \n price: %.2f \n",title[i],isbn[i],prices[i]); 

        } 

        else 

        { 

            printf(" All books are fine\n"); 

        } 

    } 

} 

int main() { 

    int isbns[MAX_BOOKS]; 

    char titles[MAX_BOOKS][50]; 

    float prices[MAX_BOOKS]; 

    int qunatities[MAX_BOOKS]; 

    int bookCount = 0; 

  

    int choice; 

  

    do { 

        printf("\n=== Liberty Books Menu ===\n"); 

        printf("1. Add New Book\n"); 

        printf("2. Sell a Book\n"); 

        printf("3. Low Stock Report\n"); 

        printf("4. Exit\n"); 

        printf("Enter choise: "); 

  

        scanf("%d", &choice); 

  

        switch(choice) { 

            case 1: addBook(isbns, titles, prices, qunatities, bookCount);  

                break; 

            case 2: sale(isbns, titles, prices, qunatities, bookCount); 

                break; 

            case 3: lowStock(isbns, titles, prices, qunatities, bookCount);  

                break; 

            case 4: printf("Going back\n");  

                break; 

            default: printf("Invalid choise!\n"); 

        } 

  

    } while(choice != 4); 

  

    return 0; 

} 