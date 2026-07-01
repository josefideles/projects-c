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
void enqueue(Queue* queue, Pessoa item)
{

    // Verificar se a fila está cheia
    if(isFull(queue))
    {
        printf("Erro ao inserir o elemento %s. Fila Cheia!!\n", item.nome);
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
        printf("Elemento %s inserido na fila com sucesso!\n", item.nome);

    }
}


//Função para imprimir os elementos da fila
void printQueue(Queue* queue)
{
    printf("FILA: ");
    for(int i=0; i<queue->size; i++)
    {
        Pessoa p = queue->items[ (queue->first + i)%TAM_MAX ];
        imprimirPessoa(p);
    }
}


//Função para remover um elemento da fila
Pessoa dequeue(Queue* queue)
{

    //Verificar se a fila está vazia
    if(isEmpty(queue))
    {
        printf("Erro ao remover um elemento. Fila Vazia!\n");
    }
    else
    {

        //Pegar o valor que está no inicio da fila
        Pessoa valor = queue->items[queue->first];

        //Adicionar +1 no First
        queue->first =  (queue->first + 1) % TAM_MAX;

        //Diminuir 1 do size
        queue->size--;

        printf("Valor %s removido da fila com sucesso!\n", valor.nome);

        return valor;

    }
}


//Função para mostrar a quantidade de elementos na fila
void qtdQueue(Queue* queue){
    printf("Existem %d elementos na fila. \n", queue->size);
}


//Função para imprimir os elementos da fila
void printFirstQueue(Queue* queue){

    if(isEmpty(queue)){
        printf("Não existem ninguém na primeira posição!\n");
    }else{
        Pessoa p = queue->items[queue->first];
        imprimirPessoa(p);
    }

}



