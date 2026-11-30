# Pesquisa Binária

## O que é a Pesquisa Binária?

A pesquisa binária (ou busca binária) é um algoritmo eficiente para encontrar um item em uma lista ordenada, dividindo o espaço de busca pela metade a cada passo.

## Exigências

- Exige ordenação;
- Comparação com o meio;
- Descarte de metade;
- Repetição.

## Estimando o pior caso da Pesquisa Binária

### Logaritmos

Antes de tudo, para podermos estimar o pior caso da pesquisa binária, devemos aprender sobre **logaritmos**.

Imagine que apareça **log<sub>10</sub>(100)**. O que isso quer dizer?

O logaritmo está fazendo uma pergunta: **a base (10)** precisa ser elevada a qual potência para que o resultado seja igual ao **logaritmando (100)**?

Nesse caso, queremos saber a qual potência o número 10 deve ser elevado para resultar em 100.

A resposta é **2**, pois **10<sup>2</sup> = 100**.

Portanto, **log<sub>10</sub>(100) = 2**.

### Estimando o pior caso

O logaritmo de base 2 pode ser utilizado para estimar quantas etapas seriam necessárias, no pior caso, em uma pesquisa binária. Para isso, usamos o tamanho da lista como logaritmando, e o resultado nos ajudará a determinar a quantidade máxima de etapas.

Por exemplo, se uma lista tiver 16 elementos, podemos calcular **log<sub>2</sub>(16)**.

#### Realizando o cálculo:

- 2<sup>1</sup> = 2;
- 2<sup>2</sup> = 2 × 2 = 4;
- 2<sup>3</sup> = 2 × 2 × 2 = 8;
- 2<sup>4</sup> = 2 × 2 × 2 × 2 = 16.

Logo, descobrimos que **2<sup>4</sup> = 16**, que é igual ao nosso logaritmando.

**Atenção:** A quantidade de etapas não pode ser fracionada. Caso o resultado do logaritmo seja fracionário, arredondamos para cima para estimar a quantidade de etapas.

- **Exemplo:**

Se uma lista tiver 10 elementos, podemos calcular **log<sub>2</sub>(10)**. Sabemos que o resultado está entre 3 e 4, pois 2<sup>3</sup> = 8 e 2<sup>4</sup> = 16. Portanto, arredondamos o resultado para cima, obtendo 4.

## Exercícios — Página 28

**1º** Suponha que você tenha uma lista com 128 nomes e esteja fazendo uma pesquisa binária. Qual seria o número máximo de etapas que você levaria para encontrar o nome desejado?

### Realizando o cálculo:

- 2<sup>1</sup> = 2;
- 2<sup>2</sup> = 2 × 2 = 4;
- 2<sup>3</sup> = 2 × 2 × 2 = 8;
- 2<sup>4</sup> = 2 × 2 × 2 × 2 = 16;
- 2<sup>5</sup> = 2 × 2 × 2 × 2 × 2 = 32;
- 2<sup>6</sup> = 2 × 2 × 2 × 2 × 2 × 2 = 64;
- 2<sup>7</sup> = 2 × 2 × 2 × 2 × 2 × 2 × 2 = 128.

**Resposta:** Como podemos ver, **2<sup>7</sup>** é igual ao tamanho da nossa lista. Logo, vemos que o número máximo estimado de etapas necessárias para encontrar o nome desejado seria 7, pois **log<sub>2</sub>(128) = 7**.

**2º** Suponha que você duplique o tamanho da lista. Qual seria o número máximo de etapas agora?

### Realizando o cálculo:

Como podemos ver no primeiro enunciado, o tamanho da lista é 128. Se duplicarmos esse tamanho, a lista ficará com 256 elementos. Guarde essa informação, pois a usaremos a seguir.

Já sabemos que **2<sup>7</sup> = 128**. Também sabemos que 256 é o dobro de 128. Portanto, basta multiplicarmos 2<sup>7</sup> por 2:

- 2<sup>8</sup> = 2<sup>7</sup> × 2 = 128 × 2 = 256.

Como podemos ver, **2<sup>8</sup> = 256**, que é igual ao tamanho da nossa lista duplicada.

Logo, **log<sub>2</sub>(256) = 8**, e o número máximo estimado de etapas seria 8.

## Confira as implementações deste algoritmo:

- [Código em C++](Livro_Entendendo_Algoritmos/01_Introdução_a_Algoritmos/01_Pesquisa_Binaria/C++/pesquisa_binaria.cpp)
- [Código em Python](Livro_Entendendo_Algoritmos/01_Introdução_a_Algoritmos/01_Pesquisa_Binaria/Python/pesquisa_binária.py)
