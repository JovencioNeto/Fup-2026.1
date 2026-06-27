#include <stdio.h>

// Recebe tempo em 'segundos', converte para horas, minutos e seguntos, e 
// retorna o resultado através dos parâmetros 'hor', 'min' e 'seg'.
void converte_tempo(int segundos, int *hor, int *min, int *seg)
{ 

    *hor = segundos/ 3600;
    segundos %=3600;
    *min = segundos/60;
    segundos %=60;
    *seg = segundos;
     
}

int main()
{
   int tempo_em_seg, h, m, s;
   scanf("%d", &tempo_em_seg);
   
   converte_tempo(tempo_em_seg,&h,&m,&s);
   // Chame a função 'converte_tempo' para converter o valor de 'tempo' em horas
   // minutos e segundos, gravando o resultado nas variáveis 'h', 'm' e 's'.

   
   printf("%d:%02d:%02d", h, m, s);
}
