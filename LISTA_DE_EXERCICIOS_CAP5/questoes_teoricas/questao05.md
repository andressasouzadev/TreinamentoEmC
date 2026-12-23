# Questão 05 — `#define` e macros

**a)** `SQR(2+3)` expande para `((2+3)*(2+3))` e resulta em `25`. `DOBRO(2+3)` expande para `2+3*2`, que resulta em `8` pela precedência da multiplicação. Cada `printf` usa `%d`, compatível com os resultados inteiros.

**b)** `#define` é uma diretiva de pré-processamento que ocupa a linha, não uma instrução C; um ponto e vírgula passaria a fazer parte do texto de substituição e poderia causar erro. Nomes em maiúsculas são uma convenção que ajuda a distinguir macros e constantes de variáveis e funções.

**c)** `#define PRN (n) printf("%d", n)` define uma macro sem parâmetros chamada `PRN`, pois não há `(` imediatamente após o nome; o `(n)` passa a ser o texto substituído. A forma correta é `#define PRN(n) printf("%d", (n))`. Diferentemente de uma função, a macro é substituída textualmente pelo pré-processador e pode avaliar um argumento mais de uma vez.
