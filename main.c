#include <stdio.h>
#include <stdlib.h>

int main()
{
    FILE * fp;
    fp = fopen("C://Users//emifr//Desktop//archi//practica-0-ejercicio-6.txt","r");
    if(fp == NULL){
      perror("error al leer el archivo");
      return -1;
    }
    int cliente,anio,mes,minutos;
    int minutosAcum = 0;
    int anioActual;

    int leido = fscanf(fp,"%d %d %d %d",&cliente,&anio,&mes,&minutos);
    //printf("%d",leido); chequea cuantos datos se leyeronn

    while(leido == 4){ //primer nivel
      int clienteActual;
      clienteActual = cliente;

      while(leido == 4 && cliente == clienteActual){ //segundo nivel
        anioActual = anio;
        minutosAcum = 0;

          while(leido == 4 && cliente == clienteActual && anio == anioActual){ //tercer nivel
            minutosAcum+=minutos;
            leido = fscanf(fp,"%d %d %d %d",&cliente,&anio,&mes,&minutos);
          }
        printf("cliente: %d, anio: %d, minutos por ese anio: %d\n",clienteActual,anioActual,minutosAcum);
      }

    }


    system("pause");
    fclose(fp);
    return 0;
}
