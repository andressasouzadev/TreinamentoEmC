# Questao 04

## a)
A saida sera:
```text
Prata
Ouro
```
O switch encontra `case 2` e continua executando os casos seguintes ate encontrar `break`. O `case 3` imprime "Ouro" e interrompe a execucao.

## b)
`break` encerra a execucao do `switch`. Quando ele e omitido, ocorre **fall-through**: o fluxo continua nos proximos `case`, independentemente da correspondencia.

## c)
A expressao de controle e os rotulos `case` devem ser de tipos integrais ou compatíveis, como `char`, `short`, `int`, `enum` e seus unsigned. `float` e `double` nao sao permitidos, pois os rotulos `case` exigem constantes integrais.
