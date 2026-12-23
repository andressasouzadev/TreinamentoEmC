# Questao 02

## a)
Nenhuma mensagem sera impressa. O `else` pertence ao `if (y > 10)` pela regra de associacao mais proxima. Como `y = 5`, o `if` interno e falso e o `else` interno seria executado, mas a saida seria "Opcao B" apenas se o `if (y > 10)` tivesse sido associado ao `if (x > 10)`, o que nao ocorre neste codigo.

## b)
Uma clausula `else` pertence ao `if` anterior nao associado a um `else` que esteja no mesmo nivel sintatico. Essa regra tambem costuma ser chamada de associacao entre o `else` e o `if` mais proximo.

## c)
```c
if (x > 10) {
    if (y > 10) {
        printf("Opcao A\n");
    }
} else {
    printf("Opcao B\n");
}
```
