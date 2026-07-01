#include "queue.h"



//Aloca o espaço para a estrutura e insere as informações iniciais dela
Queue* createQueue()
{

    // 1- Alocar espaço para uma fila
    Queue* queue = (Queue*) malloc(sizeof(Queue));

    // 2- Inserir informações nas variáveis de controle da fila
    queue->size = 0;
    queue->first = 0;
    queue->last = 0;

    //3- Retorna a fila criada
    return queue;
}

//Funções auxiliares para saber se uma fila está cheia (isFull) ou vazia (isEmpty)
int isFull(Queue* queue)
{
    return (queue->size == TAM_MAX);
}

int isEmpty(Queue* queue)
{
    return (queue->size == 0);
}

//Função para inserir um elemento na fila
void enqueue(Queue* queue, int item)
{

    // Verificar se a fila está cheia
    if(isFull(queue))
    {
        printf("Erro ao inserir o elemento %d. Fila Cheia!!\n", item);
    }
    else
    {

        //Adicionar o elemento no Final da fila
        queue->items[queue->last] = item;

        //Adicionar +1 no last
        queue->last = (queue->last + 1) % TAM_MAX;

        //Adicionar +1 no size
        queue->size++;

        //Informar ao usuário que o elemento foi inserido
        printf("Elemento %d inserido na fila com sucesso!\n", item);

    }
}


//Função para imprimir os elementos da fila
void printQueue(Queue* queue)
{
    printf("FILA: ");
    for(int i=0; i<queue->size; i++)
    {
        printf("%d ", queue->items[ (queue->first + i)%TAM_MAX ]);
    }
}


//Função para remover um elemento da fila
int dequeue(Queue* queue)
{

    //Verificar se a fila está vazia
    if(isEmpty(queue))
    {
        printf("Erro ao remover um elemento. Fila Vazia!\n");
    }
    else
    {

        //Pegar o valor que está no inicio da fila
        int valor = queue->items[queue->first];

        //Adicionar +1 no First
        queue->first =  (queue->first + 1) % TAM_MAX;

        //Diminuir 1 do size
        queue->size--;

        printf("Valor %d removido da fila com sucesso!\n", valor);

        return valor;

    }



}



