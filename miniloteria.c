#include<stdio.h>
#include<locale.h>
#include <stdlib.h>
#include <time.h>

int main()
{
    setlocale(LC_ALL, "Portuguese");
    srand(time(0));
    
    int numero_secreto1;
    int numero_secreto2;
    int numero_secreto3;
    int chute1;
    int chute2;
    int chute3;
    int quantidade_de_tentativas;
    int continua = 1;
    
    while (continua)
    {
        quantidade_de_tentativas = 1;
        numero_secreto1 = (rand()%20)+1;
        numero_secreto2 = (rand()%20)+1;
        
        while (numero_secreto2 == numero_secreto1)
        {
           numero_secreto2 = (rand()%20)+1; 
        }
        
        numero_secreto3 = (rand()%20)+1;
        
        while (numero_secreto3 == numero_secreto1 || numero_secreto3 == numero_secreto2)
         {
              numero_secreto3 = (rand()%20)+1;
         }
         
        do
    {
    
    }
    while (chute1 != numero_secreto1 ||
           chute2 != numero_secreto2 ||
           chute3 != numero_secreto3);
    
   }
   
  }
  
  
