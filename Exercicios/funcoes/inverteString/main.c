void inverte_string(char txt[]){
    int tamanho = 0;

    for (int i = 0; txt[i] != '\0'; i++){
        tamanho++;
    }

    int ultimo = tamanho - 1;

    for (int i = 0; i < tamanho/2; i++){
        char temp = txt[ultimo-i];
        txt[ultimo-i] = txt[i];
        txt[i] = temp;
    
    }
    
}

int main(){
    char txt[100];
    scanf(" %[^\n]", txt);
    inverte_string(txt);
    
    printf("A string se torna %s", txt);  
}