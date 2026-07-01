#include <stdio.h>
#include <stdlib.h>

typedef struct node{
        int value;
        struct node* next;
} Node;

Node* createLinkedList(){
    return NULL;
}

Node* insertNode(Node* list, int value){

//Primeira ação - Alocar  espaço para um novo Node
Node* newNode = malloc(sizeof(Node));
newNode->value = value;
newNode->next = list;
return newNode;
}

void printLinkedList(Node* list){

    printf("ELEMENTOS: \n");
    Node* p;
    for(p = list; p!= NULL; p=p->next ){
        printf("%d -> ", p->value);
    }
    printf(" NULL\n");


}

void searchElement(Node* list, int value){

    int pos = 0;
    for(Node* p = list; p!=NULL; p=p->next){

        if (p->value == value){
            printf("%d encontrado na lista na posicao %d.\n", value, pos);
            return;
        }
        pos++;
    }

    printf("%d nao encontrado na lista.\n", value);
            return;


}

void updateElement(Node* list, int id, int new_value){

    for(Node* p = list; p!= NULL; p=p->next){

        if(p->value == value){
            p->value  = new_value;
            printf("Numero %d alterado para %d.", value, new_value);
            return;
        }
    }
    printf("Numero %d nao encontrado na lista.\n", value);
    return;


}

Node* deleteElement(Node*list, int value){

Node* anterior = NULL;
Node* atual;

for(atual=list; atual!=NULL; atual=atual->next){
        if(atual->value == value){
            break;
        }
        anterior = atual;
}

if(atual == NULL){
    printf("%d nao encontrado na lista para deletar.\n", value);
    return list;
}else{

if(anterior == NULL){
        printf("%d encontrado e deletado como primeiro elemento da lista.\n", value);
        Node* p = list->next;
        free(list);
        return p;
}else{
        printf("%d encontrado e deletado do meio da lista.", value);
        anterior->next = atual->next;
        free(atual);
        return list;
}


}

}



int main()
{
    Node* lista = createLinkedList();

    int opcao = -1, num;
    while(opcao != 6){
        system("cls");
        printf("O que deseja realizar? \n1-Inserir Elemento\n2-Imprimir elementos\n3-Buscar Elemento\n4-Atualizar Elemento\n5- Deletar Elemento\n6-Sair\n-->");
        scanf("%d", &opcao);
        switch(opcao){
        case 1:
            printf("Digite o valor que deseja inserir: ");
            scanf("%d", &num);
            lista = insertNode(lista, num);
            break;

        case 2:
            printLinkedList(lista);
            break;

        case 3:
            printf("Quem voce deseja buscar?\n");
            scanf("%d", &num);
            searchElement(lista, num);
            break;

        case 4:
            printf("Quem voce deseja atualizar?\n");
            scanf("%d", &num);
            printf("Para qual valor?\n");
            int num2;
            scanf("%d", &num2);
            updateElement(lista, num, num2);
            break;

        case 5:
            printf("Qual elemento voce quer deletar?\n");
            scanf("%d", &num);
            lista = deleteElement(lista, num);
            break;
        }

        printf("\n");
        system("pause");
    }




    return 0;
}
