//Criado por GabrielFideles em 2025-03-20
/*Questao: 1- Usando o conceito de vetores visto em sala de aula, implemente, de forma estruturada, os programas a seguir. 
A firma Sonho Verde quer construir um sistema para controlar os seus produtos de limpeza. Cada produto é caracterizado por um código único (inteiro), nome do produto, categoria (ex. detergente, sabão em pó, sabonete, etc), data de fabricação, data de vencimento e seu preço. O sistema deve permitir que os funcionários da firma possam:
- Cadastrar novos produtos de limpeza no sistema.
- Remover produtos de limpeza cadastrados dado o seu código.
- Consultar as informações de um produto dado o seu código.
- Consultar as informações de um produto dado seu nome.
- Listar todos os produtos cadastrados no sistema.
- Atualizar o preço de um produto através dado o seu código e o novo preço.
Obs.: O código único do produto deve ser gerado pelo programa. Não deve ser inserido pelo usuário na hora do cadastro.
*/

#include <stdio.h>
#include <stdlib.h>
#include <math.h>
#include <string.h>
#define tamanhoVetor 3

typedef struct data
{
    int dia;
    int mes;
    int ano;    
} Data;

typedef struct produto
    {
        int codigo;
        char nomeProduto[30];
        char categoriaProduto[30];
        Data dataFabricacao;
        Data dataVencimento;
        float preco;
    }Produto;

void cadastrarProduto(Produto produto[], int *contador){
    if (*contador < tamanhoVetor)
    {
        produto[*contador].codigo = *contador; 
        printf("Nome Produto:\n");
        fgets(produto[*contador].nomeProduto, 30, stdin);
        fflush(stdin);
        
        printf("Categoria Produto:\n");
        fgets(produto[*contador].categoriaProduto, 30, stdin);
        fflush(stdin);
        
        printf("Data Fabricacao(xx xx xxxx):\n");
        scanf("%d %d %d", &produto[*contador].dataFabricacao.dia, 
            &produto[*contador].dataFabricacao.mes, 
            &produto[*contador].dataFabricacao.ano);
        
        printf("Data Vencimento(xx xx xxxx):\n");
        scanf("%d %d %d", &produto[*contador].dataVencimento.dia, 
            &produto[*contador].dataVencimento.mes, 
            &produto[*contador].dataVencimento.ano);
        
        printf("Preco:\n");
        scanf("%f", &produto[*contador].preco);
        
        (*contador)++;
    }
    else
    {
        printf("Estoque cheio\n");
    }
}

void removerProduto(Produto produto[], int *contador){
    int codigoBuscado, encontrado = 0;

    printf("Insira o codigo do produto:\n");
    scanf("%d", &codigoBuscado);

    for (int i = 0; i < (*contador); i++)
    {
        if (codigoBuscado == produto[i].codigo)
        {
            encontrado = 1;
            for (int j = i; j < ((*contador)-1); j++)
            {
                produto[j] = produto[i+1];
                produto[j].codigo--;
                /*
                produto[i].codigo = produto[i+1].codigo;
                strcpy(produto[i].nomeProduto, produto[i+1].nomeProduto);
                strcpy(produto[i].categoriaProduto, produto[i+1].categoriaProduto);
                produto[i].dataFabricacao = produto[i+1].dataFabricacao;
                produto[i].dataVencimento = produto[i+1].dataVencimento;
                produto[i].preco = produto[i+1].preco;
                */
            }
            (*contador) --;
            return;
        }
        if (!encontrado)
        {
            printf("Codigo nao encontrado!\n");
        }
    }
}

void consultarCodigo(Produto produto[], int contador){
    int codigoBuscado;

    printf("Insira o codigo do produto:\n");
    scanf("%d", &codigoBuscado);

    for (int i = 0; i < contador; i++)
    {
        if (codigoBuscado == produto[i].codigo)
        {
            printf("Codigo: %d\n",produto[i].codigo);
            printf("Nome Produto: %s\n", produto[i].nomeProduto);
            printf("Categoria Produto: %s\n", produto[i].categoriaProduto);
            printf("Data Fabricacao: %d/%d/%d\n", produto[i].dataFabricacao.dia, produto[i].dataFabricacao.mes, produto[i].dataFabricacao.ano);
            printf("Data Vencimento: %d/%d/%d\n", produto[i].dataVencimento.dia, produto[i].dataVencimento.mes, produto[i].dataVencimento.ano);
            printf("Preco: %.2f\n", produto[i].preco);
        }
        else
        {
            printf("Codigo nao encontrado!\n");
        }
    }
}

void consultarNome(Produto produto[], int contador){
    char nomeBuscado[30];
    int encontrado = 0;
    
    printf("Insira o nome do produto:\n");
    fgets(nomeBuscado, 30, stdin);
    fflush(stdin);
    
    for (int i = 0; i < contador; i++)
    {
        if (strcmp(nomeBuscado, produto[i].nomeProduto)==0)
        {
            encontrado = 1;
            printf("Codigo: %d\n",produto[i].codigo);
            printf("Nome Produto: %s", produto[i].nomeProduto);
            printf("Categoria Produto: %s", produto[i].categoriaProduto);
            printf("Data Fabricacao: %d/%d/%d\n", produto[i].dataFabricacao.dia, produto[i].dataFabricacao.mes, produto[i].dataFabricacao.ano);
            printf("Data Vencimento: %d/%d/%d\n", produto[i].dataVencimento.dia, produto[i].dataVencimento.mes, produto[i].dataVencimento.ano);
            printf("Preco: %.2f\n", produto[i].preco);
        }
        if (!encontrado)
        {
            printf("Nome nao encontrado!\n");
        }
    }
}

void imprimirProdutos(Produto produto[], int contador){
    for (int i = 0; i < contador; i++)
    {
        printf("----------Produto %d----------\n", i);
        printf("Codigo: %d\n",produto[i].codigo);
        printf("Nome Produto: %s", produto[i].nomeProduto);
        printf("Categoria Produto: %s", produto[i].categoriaProduto);
        printf("Data Fabricacao: %d/%d/%d\n", produto[i].dataFabricacao.dia, produto[i].dataFabricacao.mes, produto[i].dataFabricacao.ano);
        printf("Data Vencimento: %d/%d/%d\n", produto[i].dataVencimento.dia, produto[i].dataVencimento.mes, produto[i].dataVencimento.ano);
        printf("Preco: %.2f\n", produto[i].preco);
    }
    printf("\n");
}

void alterarPreco(Produto produto[], int contador){
    int codigoBuscado;
    float precoAtualizado;

    printf("Insira o codigo do produto:\n");
    scanf("%d", &codigoBuscado);
    
    for (int i = 0; i < contador; i++)
    {
        if (codigoBuscado == produto[i].codigo)
        {
            printf("Preco antigo: %.2f\n", produto[i].preco);
            printf("Insira o novo preco do produto:\n");
            scanf("%f", &precoAtualizado);
            produto[i].preco = precoAtualizado;
            printf("Preco atualizado: %.2f\n", produto[i].preco);
            
            return;
        }
    }
    printf("Codigo nao encontrado!\n");
}

int main(){
    Produto produto[tamanhoVetor];
    int controle, contador = 0;

    do
    {
        printf("Selecione a opcao que deseja realizar:\n"
            "0- Encerrar programa;\n"
            "1- Cadastrar novo produto;\n"
            "2- Remover produto;\n"
            "3- Consultar informacoes do produto pelo codigo;\n"
            "4- Consultar informacoes do produto pelo nome;\n"
            "5- Listar produtos cadastrados;\n"
            "6- Atualizar preco do produto;\n");
        scanf("%d", &controle);
        fflush(stdin);
        switch (controle)
        {
            case 1:
                cadastrarProduto(produto, &contador);
                break;
            case 2:
                removerProduto(produto, &contador);
                break;
            case 3:
                consultarCodigo(produto, contador);       
                break;
            case 4:
                consultarNome(produto, contador);
                break;
            case 5:
                imprimirProdutos(produto, contador);
                break;
            case 6:
                alterarPreco(produto, contador);
                break;

            default:
                if (controle!=0)
                {
                    printf("Codigo invalido!\n");
                }
                break;
        }
    } while (controle != 0);
    return 0;
}