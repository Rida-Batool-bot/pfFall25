#include<stdio.h> 

#include<string.h> 

  

#define MAX_PRODUCTS 10 

#define MAX_CART 10 

  

  

int codes[MAX_PRODUCTS] = {1,2,3,4};// of products 

  

int qtys[MAX_PRODUCTS] = {50,10,20,8}; 

float prices[MAX_PRODUCTS] = {100,200,300,150}; 

  

char name[50]; 

char cnic[20]; 

int cartCodes[MAX_CART]; 

int cartQty[MAX_CART]; 

  

  

int cartCount = 0; 

  

  

void customerInfo() 

{ 

    printf("Enter customeer nam: \n"); 

    getchar(); 

    scanf("%[^\n]",name); 

  

    printf("Enter customer CNIC: \n"); 

    getchar(); 

    scanf("%[^\n]",cnic); 

} 

  

  

void Inventory() 

{ 

    printf("Code\tQTy\tPrice\n"); 

    for(int i=0;i<4;i++){ 

        printf("%d\t%d\t%.2f\n",codes[i],qtys[i],prices[i]); 

    } 

} 

  

// add to cart 

void addToCart() 

{ 

    int code, quantity; 

    printf("Enter product code: \n"); 

    scanf("%d",&code); 

    printf("Enter quantity: \n"); 

    scanf("%d",&quantity); 

  

    int found=0; 

    for(int i=0;i<4;i++){ 

        if(codes[i]==code){ 

            found=1; 

            if(quantity>qtys[i]) 

            { 

                printf("Not enoungh stock   \n"); 

            } else { 

                cartCodes[cartCount]=code; 

                cartQty[cartCount]=quantity; 

                cartCount++; 

                qtys[i]=qtys[i]-quantity; 

                printf("addition suscessful   \n"); 

            } 

        } 

    } 

    if(found==0) 

    { 

        printf("product not found  \n"); 

    } 

} 

  

void showBill() 

  

{ 

    float total=0; 

    printf("Cods\tQty\tPrice\tssubtotal\n"); 

    for(int i=0;i<cartCount;i++){ 

        for(int j=0;j<4;j++){ 

            if(cartCodes[i]==codes[j]){ 

                float sub=cartQty[i]*prices[j]; 

                printf("%d\t%d\t%.2f\t%.2f\n",cartCodes[i],cartQty[i],prices[j],sub); 

                total=total+sub; 

            } 

        } 

    } 

    printf("Total bil: %.2f\n",total); 

  

    char code[20]; 

    printf("Enter promocode or number: \n"); 

    scanf("%s",code); 

    if(strcmp(code,"Eid2025"  )==0){ 

        float discount=total*0.25; 

        total=total-discount; 

        printf("25%% discount applied!\n"); 

    } 

    printf("Final bill: %.2f\n",total); 

} 

  

  

void showInvoice() 

{ 

    printf("customer name: %s\n", name); 

    printf("CNIC: %s\n",cnic); 

    showBill(); 

} 

  

int main(){ 

    int choice; 

    do{ 

        printf("Menu \n "); 

        printf("1- Customer info \n"); 

        printf("2- Show  inventory\n"); 

        printf("3- add ietem to cart\n"); 

        printf("4- Show bill\n"); 

        printf("5- Show Invoice\n"); 

        printf("6 exit\n"); 

        printf("Enter choice: \n "); 

        scanf("%d",&choice); 

  

        if(choice==1)//bec asked for conditionL STatments not switchcasre 

        { 

            customerInfo(); 

        } else if(choice==2) 

            { 

            Inventory(); 

        } else if(choice==3) 

        { 

            addToCart(); 

        } else if(choice==4) 

        { 

            showBill(); 

        } else if(choice==5) 

        { 

            showInvoice(); 

        } else if(choice==6){ 

             

            printf("exiting\n"); 

        } else  

            { 

            printf("Invalid choise\n"); 

        } 

  

    }while(choice!=6); 

  

    return 0; 

} 