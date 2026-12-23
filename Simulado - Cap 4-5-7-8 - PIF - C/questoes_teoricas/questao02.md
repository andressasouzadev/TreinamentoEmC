# Questão 2

**Alternativa correta: c) 5**

Em `op == 2`, `case 2` soma 2 a `t`; como não existe `break`, ocorre fall-through e `case 3` soma 3. Assim, `t = 5` e o `break` interrompe o switch.
