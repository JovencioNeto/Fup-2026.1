#include <stdio.h>

struct Data {
    int dia;
    int mes;
    int ano;
};

// Função para comparar duas datas
// Retorna:
//   -1: Se dt1 é anterior a dt2
//    0: Se dt1 é igual a dt2
//    1: Se dt1 é posterior a dt2
int compararDatas(struct Data dt1, struct Data dt2) {
    if (dt1.ano < dt2.ano){
        return -1;
    }else if (dt1.ano > dt2.ano){
        return 1;
    }else{
        if (dt1.mes < dt2.mes){
            return -1;
        }else if(dt1.mes > dt2.mes){
            return 1;
        }else{
            if (dt1.dia < dt2.dia){
                return -1;
            }else if(dt1.dia > dt2.dia){
                return 1;
            }else{
                return 0;
            }
        }  
    } 
}

int main() {
    struct Data d1, d2;

    // Leitura das duas datas
    //printf("Digite a primeira data (dia mes ano): ");
    scanf("%d %d %d", &d1.dia, &d1.mes, &d1.ano);

    //printf("Digite a segunda data (dia mes ano): ");
    scanf("%d %d %d", &d2.dia, &d2.mes, &d2.ano);

    // Compara as datas e imprime o resultado
    int res = compararDatas(d1, d2);
    if(res == -1){
        printf("Mais antiga\n");
    } else if(res == 1){
        printf("Mais recente\n");
    } else {
        printf("Iguais\n");
    }
    
    return 0;
}
