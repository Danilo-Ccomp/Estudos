# Corrida de Threads em C

Este é um programa simples em C que demonstra o uso de threads e a prevenção de condições de corrida (*race conditions*) com um mutex.

## O que o programa faz?

1.  **Cria duas threads** que competem em uma "corrida" simulada (Corredora 'A' e Corredora 'B').
2.  Cada thread simula dar 5 "passos", com uma pausa de 1 segundo entre cada passo.
3.  Utiliza uma **variável global compartilhada** para registrar qual thread terminou a sua rotina primeiro.
4.  Usa um **mutex** (um "cadeado") para garantir que apenas a primeira thread a terminar possa se declarar a vencedora. Isso evita que as duas threads tentem escrever na variável ao mesmo tempo, o que causaria um resultado incorreto.
5.  A thread principal (`main`) espera ambas as "corredoras" terminarem a corrida e, ao final, anuncia qual delas foi a grande vencedora.

## Conceitos Utilizados

* **`pthreads`**: Biblioteca padrão para criação e gerenciamento de threads em sistemas POSIX (Linux).
* **`pthread_create`**: Para criar e iniciar as threads.
* **`pthread_join`**: Para fazer a thread principal esperar pela conclusão das outras threads.
* **`pthread_mutex_t`**: Para criar um "cadeado" (mutex) que protege dados compartilhados.
* **`pthread_mutex_lock / unlock`**: Para trancar e destrancar o acesso à seção crítica do código.

## Como Compilar e Executar

1.  **Salve** o código em um arquivo (ex: `corrida.c`).
2.  **Compile** no terminal usando o GCC e a flag `-pthread`:
    ```bash
    gcc -o corrida corrida.c -pthread
    ```
3.  **Execute** o programa:
    ```bash
    ./corrida
    ```
