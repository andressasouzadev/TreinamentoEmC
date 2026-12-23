# Questão 02 — `return` e suas limitações

**a)** Uma função retorna um único valor por meio de `return`. Em `return soma, media;`, a vírgula é o operador vírgula: primeiro avalia `soma`, descarta esse valor e então o resultado da expressão é `media`. Assim, a função devolve apenas a média (com divisão inteira nessa implementação), e não ambos os valores.

**b)** `return;` encerra imediatamente a execução de uma função `void`, sem retornar valor. Não é obrigatório no final: uma função `void` chega implicitamente ao fim ao executar sua última instrução.

**c)** Para evitar truncamento, a média pode ser retornada como `float`; a soma, em outra função:

```c
float calcularMedia(int a, int b, int c) {
    return (a + b + c) / 3.0f;
}

int calcularSoma(int a, int b, int c) {
    return a + b + c;
}
```

Cada função tem um único valor de retorno. Para devolver vários resultados em uma chamada, outra abordagem seria usar parâmetros de saída por ponteiro ou retornar uma estrutura.
