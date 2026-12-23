# Questão 03 — `void`, parâmetros e assinaturas

**a)**

- `void exibe_mensagem(char *msg)`: recebe um parâmetro e não retorna valor.
- `int obter_codigo(void)`: não recebe parâmetros e retorna um `int`.
- `void limpar_tela(void)`: não recebe parâmetros e não retorna valor.

**b)** Uma função com retorno calcula ou consulta algo que o chamador usará, como `obter_codigo()`. Uma função `void` executa uma ação sem produzir um valor para o chamador, como exibir uma mensagem ou limpar a tela.

**c)** Não. `limpar_tela` retorna `void`, portanto sua chamada não fornece um valor que possa ser atribuído a `x`.
