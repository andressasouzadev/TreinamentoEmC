# Questão 01 — Anatomia de uma função e protótipo

**a)** `float celsius(float);` é o protótipo: informa ao compilador o nome, retorno e parâmetro da função. `c = celsius(f);` é a chamada, que passa `f` e recebe o valor de retorno em `c`. A definição é `float celsius(float fahr) { ... }`, que implementa a conversão.

**b)** O protótipo permite verificar os argumentos e o tipo de retorno na chamada, antes de a definição aparecer. Sem protótipo e com a definição depois de `main`, em C moderno a chamada sem declaração prévia viola as regras da linguagem; o compilador não tem a assinatura para validar a chamada e deve diagnosticar o identificador de função não declarado.

**c)** O tipo de retorno é `float`, indicado antes do nome. Os parâmetros descrevem os dados recebidos e não determinam o tipo do resultado; uma função pode, por exemplo, receber `float` e retornar `int`.
