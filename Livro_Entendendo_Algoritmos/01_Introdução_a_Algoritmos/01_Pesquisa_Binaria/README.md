# Pesquisa Binária

## O que é a Pesquisa Binária?

A pesquisa binária (ou busca binária) é um algoritmo eficiente para encontrar um item em uma lista ordenada, dividindo o espaço de busca pela metade a cada passo.

## Exigências

- Exige ordenação;
- Comparação com o meio;
- Descarte de metade;
- Repetição.

## Estimando o pior caso da pesquisa binária

### Logaritmos

Antes de tudo, para podermos estimas o pior caso da pesquisa binária devemos aprender sobre **Logaritmos**.

Imagine que apareça `log<sub>10</sub>(100)`. Oque isso quer dizer ?
O logaritmo está fazendo uma pergunta: **A base(10)** precisa ser elevada a qual potência para que o resultado seja igual ao **logaritmando(100)** ?
Nesse caso, queremos saber a qual potência o número 10 deve ser elevado para resultar em 100.
A resposta é **2**, pois **(10² = 100)**.
Portando, **(log<sub>10</sub>(100) = 2)**.