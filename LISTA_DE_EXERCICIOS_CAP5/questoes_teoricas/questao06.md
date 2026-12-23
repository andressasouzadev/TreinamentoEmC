# Questão 06 — Inclusão, remoção e compilação condicional

**a)** `#include <stdio.h>` procura o cabeçalho nas localizações padrão do compilador, como ocorre normalmente com bibliotecas do sistema. `#include "areas.h"` procura primeiro junto ao arquivo-fonte (e depois nos caminhos de inclusão configurados), forma comum para cabeçalhos do próprio projeto.

**b)** `#undef SOMA` remove a definição atual da macro `SOMA`. `#undef` recebe o nome do identificador, sem lista de parâmetros; portanto, `#undef SOMA(x,y)` não é a sintaxe válida.

**c)** Se `DEBUG` não estiver definido, será mantido o ramo `#else`, que imprime `Modo normal`. A escolha é feita durante o pré-processamento. As diretivas controlam qual texto-fonte será compilado e não são instruções executadas nem permanecem no executável.
