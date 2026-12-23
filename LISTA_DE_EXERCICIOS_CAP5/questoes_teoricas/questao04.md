# Questão 04 — Recursão e pilha

**a)** O caso base é `n == 0`, que retorna `1`. O passo recursivo é `n * fatorial(n - 1)`. Sem o caso base, as chamadas continuariam com valores decrescentes sem encerrar corretamente, levando eventualmente a comportamento indefinido, estouro de pilha ou outro erro.

**b)**

Empilhamento:

```text
fatorial(4) aguarda 4 * fatorial(3)
fatorial(3) aguarda 3 * fatorial(2)
fatorial(2) aguarda 2 * fatorial(1)
fatorial(1) aguarda 1 * fatorial(0)
fatorial(0) retorna 1
```

Desempilhamento: `fatorial(1) = 1 * 1 = 1`; `fatorial(2) = 2 * 1 = 2`; `fatorial(3) = 3 * 2 = 6`; `fatorial(4) = 4 * 6 = 24`.

**c)** Cada chamada cria um quadro na pilha de execução, guardando seus parâmetros, variáveis locais e o ponto para onde deve retornar. Quando a chamada termina, seu quadro é removido e o resultado volta ao chamador. Recursão que não termina acumula quadros até esgotar a pilha disponível.
