# Questao 03

## a)
A expressao avalia `media >= 7.0`. Se for verdadeira, o caractere `'A'` sera armazenado em `situacao`; caso contrario, sera armazenado `'R'`. Para `media = 6.8`, `situacao` recebe `'R'`.

## b)
```c
if (media >= 7.0) {
    situacao = 'A';
} else {
    situacao = 'R';
}
```

## c)
O ternario nao substitui qualquer `if-else`. Ele e apropriado para expressar um valor entre duas alternativas e permite apenas uma expressao em cada ramo. Estruturas com varios comandos, declaracoes complexas ou multiplos efeitos colaterais sao mais claras com `if-else`.
