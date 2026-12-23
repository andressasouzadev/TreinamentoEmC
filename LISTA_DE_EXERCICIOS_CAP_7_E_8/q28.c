#include <stdio.h>
#include <string.h>

#define LIMITE 10
#define TAM_TEXTO 100

typedef struct {
    char titulo[TAM_TEXTO];
    char autor[TAM_TEXTO];
    int ano;
    int disponivel;
} Livro;

void lerLinha(const char *prompt, char texto[], size_t tamanho);
void cadastrarLivro(Livro livros[], int *quantidade);
void listarLivros(Livro livros[], int quantidade);
int buscarLivro(Livro livros[], int quantidade, const char titulo[]);
void buscarPorTitulo(Livro livros[], int quantidade);
void emprestarLivro(Livro livros[], int quantidade);
void devolverLivro(Livro livros[], int quantidade);

int main(void)
{
    Livro livros[LIMITE];
    int quantidade = 0, opcao;

    do {
        printf("\n1. Cadastrar livro\n2. Listar livros\n3. Buscar por titulo\n"
               "4. Emprestar livro\n5. Devolver livro\n0. Sair\nOpcao: ");
        if (scanf("%d", &opcao) != 1) return 1;
        getchar();
        switch (opcao) {
            case 1: cadastrarLivro(livros, &quantidade); break;
            case 2: listarLivros(livros, quantidade); break;
            case 3: buscarPorTitulo(livros, quantidade); break;
            case 4: emprestarLivro(livros, quantidade); break;
            case 5: devolverLivro(livros, quantidade); break;
            case 0: break;
            default: puts("Opcao invalida.");
        }
    } while (opcao != 0);
    return 0;
}

void lerLinha(const char *prompt, char texto[], size_t tamanho)
{
    printf("%s", prompt);
    if (fgets(texto, (int)tamanho, stdin) == NULL) {
        texto[0] = '\0';
        return;
    }
    texto[strcspn(texto, "\n")] = '\0';
}

void cadastrarLivro(Livro livros[], int *quantidade)
{
    if (*quantidade >= LIMITE) {
        puts("A biblioteca atingiu o limite de livros.");
        return;
    }
    lerLinha("Titulo: ", livros[*quantidade].titulo, sizeof livros[*quantidade].titulo);
    lerLinha("Autor: ", livros[*quantidade].autor, sizeof livros[*quantidade].autor);
    printf("Ano: ");
    if (scanf("%d", &livros[*quantidade].ano) != 1) {
        puts("Ano invalido.");
        return;
    }
    getchar();
    livros[*quantidade].disponivel = 1;
    (*quantidade)++;
    puts("Livro cadastrado.");
}

void listarLivros(Livro livros[], int quantidade)
{
    if (quantidade == 0) {
        puts("Nenhum livro cadastrado.");
        return;
    }
    for (int i = 0; i < quantidade; i++)
        printf("%d. %s - %s (%d) - %s\n", i + 1, livros[i].titulo,
               livros[i].autor, livros[i].ano,
               livros[i].disponivel ? "Disponivel" : "Emprestado");
}

int buscarLivro(Livro livros[], int quantidade, const char titulo[])
{
    for (int i = 0; i < quantidade; i++)
        if (strcmp(livros[i].titulo, titulo) == 0) return i;
    return -1;
}

void buscarPorTitulo(Livro livros[], int quantidade)
{
    char titulo[TAM_TEXTO];
    lerLinha("Titulo para buscar: ", titulo, sizeof titulo);
    int indice = buscarLivro(livros, quantidade, titulo);
    if (indice < 0) puts("Livro nao encontrado.");
    else printf("%s - %s (%d) - %s\n", livros[indice].titulo, livros[indice].autor,
                livros[indice].ano, livros[indice].disponivel ? "Disponivel" : "Emprestado");
}

void emprestarLivro(Livro livros[], int quantidade)
{
    char titulo[TAM_TEXTO];
    lerLinha("Titulo para emprestar: ", titulo, sizeof titulo);
    int indice = buscarLivro(livros, quantidade, titulo);
    if (indice < 0) puts("Livro nao encontrado.");
    else if (!livros[indice].disponivel) puts("Livro ja esta emprestado.");
    else {
        livros[indice].disponivel = 0;
        puts("Emprestimo registrado.");
    }
}

void devolverLivro(Livro livros[], int quantidade)
{
    char titulo[TAM_TEXTO];
    lerLinha("Titulo para devolver: ", titulo, sizeof titulo);
    int indice = buscarLivro(livros, quantidade, titulo);
    if (indice < 0) puts("Livro nao encontrado.");
    else if (livros[indice].disponivel) puts("Livro ja esta disponivel.");
    else {
        livros[indice].disponivel = 1;
        puts("Devolucao registrada.");
    }
}
