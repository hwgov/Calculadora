#include <stdio.h>
#include <math.h>

//Declaración de variables globales

//Declaración de funciones
double suma1 (double n1, double n2)
{
  double r;
  r = n1 + n2;
  return r;
}

void suma2 (double n1, double n2)
{
  double r;
  r = n1 + n2;
  printf("El resultado de la suma es %lf\n", r);
}

void main () 
{
  double num1, num2, res; 
  int op;
  do
  {
    printf(" --- Calculadora ---\n"); 
    printf("Elige una opción\n");
    printf("1) Suma\n");
    printf("2) Resta\n");
    printf("3) Multiplicación\n"); 
    printf("4) División\n"); 
    printf("5) Raíz Cuadrada"\n);
    pritf("6) Potenciación"\n);
    printf("7) Salir\n"); 
    scanf("%d",&op);
    do
      {
        printf("Opción a escoger: ");
        scanf("%d", &op);
      }
    while(op < 1 || op > 7); 
    if(op != 7)
    {
      if (op == 5)
      {  printf("Dame la cifra para raíz: ");
         scanf("%lf", &num1);
         if (num1 < 0)
         {
           do
           {  
             printf("Opción no válida, introduzca un número positivo: ");
             scanf("%lf", &num1);
           }
          while (num1 < 0);
        }
      } 
  else
  {
    if (op == 4)
    {
      printf("Dame la primera cifra: ");
      scanf("%lf", num1);
      printf("Dame la segunda cifra: ");
      scanf("%lf", num2);
      if(num2 == 0);
      {
        do
          {
            printf("No se puede dividir entre cero. Introduzca otro número.: ")
            scanf("%lf", num2);
          }
        while (num2 != 0);
      }
    }
    else
    {
      if (op == 6)
      {
        printf("Dame la base: ");
        scanf("%lf", num1);
        printf("Dame el exponente: ");
        scanf("%lf",  num2);
    
    switch(op)
    {
      case 1:
       res = num1 + num2;
        break; 
      case 2:
       res = num1 - num2;
        break;
      case 3:
        res = num1 * num2;
        break;
      case 4:
        res = num1 / num2;
        break;
      case 5: 
        res = sqrt (num1);
        break;
      case 6:
        res = pow (num1, num2);
        break;
      case 7:
      
      default:
        printf("\tOpción inválida.\n");
    } 
  }
  while (op != 5); 
}
