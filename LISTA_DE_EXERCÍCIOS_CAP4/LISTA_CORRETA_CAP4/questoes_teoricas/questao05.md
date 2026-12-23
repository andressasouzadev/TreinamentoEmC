# Questao 05

Estado inicial: `a = 0`, `b = 5`, `c = 10`.

## a)
Como `a != 0` e falso, o lado direito `++b > 5` nao e executado. O fluxo vai para o `else` e `c -= 2`. A saida sera:
```text
a = 0, b = 5, c = 8
```

## b)
No `&&`, se o operando esquerdo for falso, o resultado ja e falso e o operando direito nao e avaliado. No `||`, se o operando esquerdo for verdadeiro, o resultado ja e verdadeiro e o operando direito nao e avaliado.

## c)
Em `if (a == 0 || ++b > 5)`, o lado esquerdo e verdadeiro, portanto `++b` nao sera executado. O bloco `c += 10` sera executado. Os valores finais seriam `b = 5` e `c = 20`.
