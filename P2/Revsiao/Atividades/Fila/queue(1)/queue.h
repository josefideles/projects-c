#ifndef QUEUE_H_INCLUDED
#define QUEUE_H_INCLUDED
#define TAM_MAX 5

typedef struct queue{
  int items[TAM_MAX];//1 Vetor
  int first, last, size; // 3 variáveis (first, last, size)
} Queue;

//Aloca o espaço para a estrutura e insere as informações iniciais dela
Queue* createQueue();

//Funções auxiliares para saber se uma fila está cheia (isFull) ou vazia (isEmpty)
int isFull(Queue* queue);
int isEmpty(Queue* queue);

//Função para inserir um elemento na fila
void enqueue(Queue* queue, int item);

//Função para remover um elemento da fila
int dequeue(Queue* queue);

//Função para imprimir os elementos da fila
void printQueue(Queue* queue);



#endif // QUEUE_H_INCLUDED
