#include <stdio.h>
#include <pthread.h>
#include <unistd.h>

pthread_mutex_t mutex_vencedor;
char vencedor = 0;


void* rotina_corredor(void* args){

    char id = *(char*)args;

    for(int i = 1; i < 6; i++){
        printf("o corredor %c deu o passo %d\n", id, i );
        sleep(1);
    }

    pthread_mutex_lock(&mutex_vencedor);
    if(vencedor == 0){
        vencedor = id;
    } 
    pthread_mutex_unlock(&mutex_vencedor);
    return NULL;
}


int main() {

    pthread_t corredores[2];
    char id_corredores[2] = {'A', 'B'};
    
    pthread_mutex_init(&mutex_vencedor, NULL);

    printf("A corrida vai começar em...\n");
    for(int i = 1; i < 4; i++){
        printf("%d...\n", i);
        fflush(stdout);
        sleep(1);
    }
    printf("Jaaa!!!!\n");

    for(int i = 0; i < 2; i++){
        if(pthread_create(&corredores[i], NULL, &rotina_corredor, &id_corredores[i]) != 0){
        perror("Falha ao criar a thread");
        return 1;
        }
    }
    
    for(int i = 0; i < 2; i++){
        pthread_join(corredores[i], NULL);
    }
    printf("A corrida terminou!\n");
    printf("O vencedor foi o corredor %c\n", vencedor);

    pthread_mutex_destroy(&mutex_vencedor);

    return 0;
}