# Questao 06

## a)
Para `idade = 65`, a saida sera:
```text
Idoso
Adulto
```
O primeiro `if` e verdadeiro, depois o segundo tambem e verdadeiro. A terceira condicao tambem seria verdadeira, mas ela esta ligada ao `else` do ultimo `if`: como `idade >= 12` e verdadeiro, o `else` nao sera executado.

## b)
Sequencias de `if` independentes podem executar mais de um bloco. Em uma cadeia `else-if`, a execucao para no primeiro bloco cuja condicao seja verdadeira.

## c)
```c
if (idade >= 60) {
    printf("Idoso\n");
} else if (idade >= 18) {
    printf("Adulto\n");
} else if (idade >= 12) {
    printf("Jovem\n");
} else {
    printf("Crianca\n");
}
```
