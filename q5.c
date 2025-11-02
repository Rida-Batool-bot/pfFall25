#include<stdio.h> 

#include<string.h> 

  

void encodeMessage(char msg[]) 

{ 

    int len = strlen(msg); 

    char rev[200]; 

  

     

    for(int i=0;i<len;i++) 

    { 

        rev[i] = msg[len - i - 1]; 

    } 

    rev[len] = '\0'; 

  

        for(int i=0;i<len;i++) 

    { 

        rev[i] = rev[i] ^ (1<<1);  

          rev[i] = rev[i] ^ (1<<4);  

    } 

  

    printf("Encoded message is:\n %s\n",rev); 

} 

  

void decodeMessage(char msg[]) 

{ 

    int len = strlen(msg); 

    char rev[200]; 

  

    

    for(int i=0;i<len;i++) 

    { 

        rev[i] = msg[i] ^ (1<<1); 

        rev[i] = rev[i] ^ (1<<4); 

    } 

  

     

    for(int i=0;i<len;i++) 

    { 

        msg[i] = rev[len - i - 1]; 

    } 

    msg[len]='\0'; 

  

        printf("Decoded message is;\n  %s \n",msg); 

} 

  

  

int main() 

{ 

    int choice; 

     char message[200]; 

  

    do 

    { 

        printf("TCS Secret Messege Tool \n"); 

        printf("1- Encode messege\n"); 

        printf("2- Decode messege\n"); 

         printf("3- Exit\n"); 

        printf("enter choice: "); 

        scanf("%d",&choice); 

         getchar(); 

         

         

        if(choice==1) 

        { 

            printf("Enter messege to Encode: "); 

            scanf("%[^\n]",message); 

            encodeMessage(message); 

        } 

        else if(choice==2) 

        { 

              printf("Enter messege to Decode: "); 

            scanf("%[^\n]",message); 

            decodeMessage(message); 

        } 

        else if(choice==3) 

        { 

            printf("exitinng\n"); 

        } 

        else 

        { 

            printf("Invalid choice\n"); 

        } 

  

    }while(choice!=3); 

  

    return 0; 

} 

 



