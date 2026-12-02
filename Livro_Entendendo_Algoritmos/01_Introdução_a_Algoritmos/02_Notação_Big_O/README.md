# Notação Big O

## O que é a Notação Big O?

A **Notação Big O** é uma notação matemática que descreve como o tempo de execução de um algoritmo cresce conforme o tamanho da entrada aumenta. Geralmente, é utilizada para analisar o desempenho de um algoritmo em sua pior hipótese.

## Exemplo de como o tempo de execução de dois algoritmos pode crescer a taxas diferentes

O livro nos traz um exemplo de um figurante que está escrevendo um algoritmo para a NASA. Esse algoritmo entrará em ação quando um foguete estiver prestes a pousar na Lua, ajudando a calcular o local de pouso.

Ele tem apenas 10 segundos para descobrir onde pousar; caso contrário, o foguete poderá sair de seu curso. O algoritmo precisa ser rápido e correto. Por isso, ele fica em dúvida entre a pesquisa simples, que é mais rápida de implementar, mas mais lenta em questão de execução, e a pesquisa binária, que é mais complexa de implementar, mas mais rápida em questão de execução.

Ele decidiu cronometrar ambos os algoritmos utilizando uma lista de 100 elementos.

Vamos supor que leve 1 milissegundo para verificar um elemento. Com a pesquisa simples, na pior hipótese, ele faria 100 verificações. Em contrapartida, na pesquisa binária, a pior hipótese seria de aproximadamente 7 etapas, pois **log<sub>2</sub>(100) ≈ 7**.

Porém, realisticamente falando, a lista com a qual ele vai trabalhar tem aproximadamente **1 bilhão (1.000.000.000) de elementos**. Caso a lista tenha esse tamanho, quanto tempo levaria para o algoritmo ser executado na pesquisa simples? E na pesquisa binária?

### Respostas:

#### Pesquisa Simples

Na pior hipótese, a pesquisa simples levaria **1 bilhão (1.000.000.000) de milissegundos**, o que equivale a aproximadamente 11 dias.

#### Pesquisa Binária

Na pior hipótese, a pesquisa binária levaria aproximadamente **30 milissegundos**, pois **log<sub>2</sub>(1.000.000.000) ≈ 30**.

Caso esteja com dúvidas sobre a pesquisa simples e a pesquisa binária, dê uma olhada na [explicação sobre Pesquisa Binária](../01_Pesquisa_Binaria/README.md).

Como podemos ver, a pesquisa binária leva vantagem, pois, conforme o tamanho da lista aumenta, o número de etapas da pesquisa binária cresce muito pouco. Já na pesquisa simples, o número de etapas cresce proporcionalmente ao tamanho da lista.

#### Exemplos de comparação do tempo de execução:

| Tamanho da lista | Pesquisa Simples | Pesquisa Binária |
|---|---:|---:|
| 100 elementos | 100 ms | ~7 ms |
| 10.000 elementos | 10 s | ~14 ms |
| 1.000.000.000 de elementos | ~11 dias | ~30 ms |

## Como utilizo a Notação Big O?

A Notação Big O é utilizada quando precisamos analisar como o tempo de execução de um algoritmo cresce conforme o tamanho da entrada aumenta. É por meio dela que conseguimos descrever a eficiência de um algoritmo.

Por exemplo, a pesquisa simples possui tempo de execução **O(n)**, enquanto a pesquisa binária possui tempo de execução **O(log n)**.

Essas notações nos ajudam a entender como cada algoritmo se comporta conforme o tamanho da lista aumenta.

### Como faço esse cálculo?

Imagine que você tenha uma lista de tamanho **n**.

A pesquisa binária precisa de aproximadamente **log₂(n)** etapas para verificar uma lista desse tamanho.

Qual seria, então, o tempo de execução desse algoritmo na Notação Big O?

A resposta é **O(log n)**.

A Notação Big O é escrita da seguinte forma: **O(n)**, em que:

- **O** representa a Notação Big O;
- **n** representa o tamanho da entrada;
- A expressão dentro dos parênteses representa como o número de operações cresce conforme o tamanho da entrada aumenta.

## Alguns exemplos comuns de tempo de execução Big O

- **O(log n)**, também conhecido como tempo logarítmico. Exemplo: pesquisa binária.
- **O(n)**, conhecido como tempo linear. Exemplo: pesquisa simples.
- **O(n log n)**. Exemplo: um algoritmo rápido de ordenação, como a ordenação quicksort (explicada no Capítulo 4).
- **O(n²)**. Exemplo: um algoritmo lento de ordenação, como a ordenação por seleção (explicada no Capítulo 2).
- **O(n!)**. Exemplo: um algoritmo bastante lento, como o do caixeiro-viajante (explicado a seguir!).

## Exercícios

**Referência:** *Entendendo Algoritmos*, de Aditya Y. Bhargava, capítulo 1, página 36.

**Análise do tempo de execução**

Determine o tempo de execução, utilizando a notação Big O, para cada uma das situações a seguir:

**a)** Você possui o nome de uma pessoa e deseja descobrir seu número de telefone em uma agenda telefônica.

Como já temos o nome da pessoa, podemos utilizar a pesquisa binária para encontrá-lo, considerando que a agenda está organizada alfabeticamente. Portanto, o tempo de execução é logarítmico **O(log n)**.

#### Resposta: **O(log n)**

**b)** Você possui o número de telefone de uma pessoa e deseja descobrir a quem ele pertence em uma agenda telefônica.

Como temos apenas o número de telefone, precisamos percorrer a agenda e verificar os registros até encontrar o número correspondente. Esse tipo de busca possui tempo de execução linear **O(n)**.

#### Resposta: **O(n)**

**c)** Você deseja consultar o número de telefone de todas as pessoas cadastradas na agenda.

Como precisamos ler todos os registros, será necessário percorrer a agenda inteira. Portanto, o tempo de execução é linear **O(n)**.

#### Resposta: **O(n)**

**d)** Você deseja consultar os números de telefone somente das pessoas cujos nomes começam com a letra A.

Nesse caso, precisamos considerar como a agenda está organizada e como os registros são encontrados. Se for necessário percorrer toda a agenda para localizar as pessoas cujos nomes começam com A, o tempo de execução será linear **O(n)**.

#### Resposta: **O(n)**

## O caixeiro-viajante

O caixeiro-viajante é um problema famoso da ciência da computação, pois seu crescimento é fatorial. Algumas pessoas muito inteligentes acreditam que esse problema possa ser resolvido de uma maneira mais eficiente.

O problema do caixeiro-viajante consiste em um caixeiro que deseja passar por todas as cidades, percorrendo a menor distância possível. Ele está em dúvida sobre qual seria o menor caminho. Como exemplo, podemos utilizar as seguintes cidades: São Francisco, Marin, Palo Alto, Fremont e Berkeley.

Como, no nosso exemplo, há 5 cidades, existem 120 permutações (5!). Logo, são necessárias 120 operações para resolver o problema com cinco cidades. A cada cidade adicionada, o número de possibilidades aumenta drasticamente. Veja alguns exemplos:

| Cidades | Operações |
|---|---:|
| 6 | 720 |
| 7 | 5.040 |
| 8 | 40.320 |

Esse é um exemplo de tempo de execução **O(n!)**.

#### Como calcular?

A quantidade de operações é calculada por meio do fatorial do número de cidades. Quando aparece uma exclamação após um número, significa que ele é fatorial. O fatorial significa que o número será multiplicado por todos os seus antecessores positivos até chegar a 1. Veja alguns exemplos:

| Números | Cálculos | Resposta |
|---|---|---:|
| 2! | 2 × 1 | 2 |
| 3! | 3 × 2 × 1 | 6 |
| 4! | 4 × 3 × 2 × 1 | 24 |