# Arrays e Listas Encadeadas

## O que é um array (vetor)?

Um array (vetor) é uma estrutura de dados que armazena vários elementos do mesmo tipo em uma sequência de posições contíguas na memória.

## Exemplo do livro

O livro nos traz um exemplo que acontece no cinema. Imagine que você foi ao cinema com seus amigos e, de repente, aparece um novo amigo querendo se juntar a vocês. Então, vocês teriam que se mover para um lugar que comportasse todos. Se chegasse outro amigo, aconteceria a mesma coisa.

Arrays funcionam de maneira semelhante: seus elementos são armazenados em posições sequenciais da memória. Quando precisamos adicionar novos elementos e não há espaço suficiente para isso, pode ser necessário encontrar um espaço maior e mover os elementos que já estavam armazenados.

Mas você pode pensar: não é só reservar mais espaços do que eu preciso?

Essa é uma boa solução para contornar o problema, mas você deve ficar atento às desvantagens que isso pode causar:

- Você pode não precisar dos espaços extras que reservou. Nesse caso, a memória será desperdiçada: você não estará utilizando aquele espaço, mas ele continuará reservado.
- Você pode precisar adicionar mais elementos do que os espaços reservados comportam. Nesse caso, terá que encontrar outro espaço e mover seus elementos novamente.

Essa solução pode ser útil, mas não é a única maneira de armazenar dados. As listas encadeadas oferecem outra forma de adicionar elementos. Veja a seguir:

## O que é uma lista encadeada (Linked List)?

Uma lista encadeada é uma estrutura de dados formada por elementos chamados de nós (nodes).

Cada nó armazena:

**1º** Um valor;

**2º** Uma referência (ou ponteiro) que indica onde está o próximo nó.

## Exemplo do livro

Listas encadeadas funcionam como uma caça ao tesouro. Você vai ao primeiro endereço e encontra uma indicação: "O próximo item pode ser encontrado no endereço 123". Então, vai ao endereço 123, onde encontra outra indicação: "O próximo item pode ser encontrado no endereço 321". Ao chegar ao endereço 321, encontra o próximo endereço, e assim por diante.

Se utilizássemos o exemplo do cinema, todos os amigos poderiam sentar em lugares espalhados, mas cada um saberia onde encontrar o próximo amigo.

## Nomenclaturas

Quando trabalhamos com estruturas de dados, precisamos entender a diferença entre **endereço de memória** e **índice (index)**.

O endereço de memória indica onde um dado está armazenado na memória do computador. Já o índice indica a posição de um elemento dentro de uma estrutura, como um array.

Em arrays, o primeiro elemento geralmente está no índice 0, pois muitas linguagens de programação começam a contagem a partir do zero.

Podemos entender melhor visualizando um array por dentro da memória do computador.

![Representação de um array na memória](../images/ArrayStructure.avif)

**Referência da imagem:** [UpGrad — Array in Data Structure](https://www.upgrad.com/blog/array-in-data-structure-explanation-function-examples/)

- **Value** = Valor (item).
- **Index** = Índice (posição do elemento no array).
- **Length** = Tamanho.

Como podemos ver, temos um array de tamanho 8. O elemento 49 é o primeiro elemento e está no índice 0. Já o último elemento, que tem como valor 41, está no índice 7.

Ao todo, temos 8 elementos armazenados em sequência, sendo que o primeiro índice é 0.

Aqui está um exemplo de uma lista encadeada na memória:

![Representação de uma lista encadeada na memória](../images/LinkedListStructure.png)

**Referência da imagem:** [LinkedIn — Understanding Linked Lists](https://www.linkedin.com/pulse/understanding-linked-lists-solution-array-limitations-md-mohosin-ali-ysj5c)

- **Head** = Início da lista. É a referência para o primeiro nó.
- **Node** = Nó.
- **Next** = Próximo. É a referência para o próximo nó.
- **Data** = Dado armazenado no nó.
- **Null** = Indica que não existe um próximo nó.

## Comparando o Tempo de Execução

| Ações | Arrays | Listas |
|---|---:|---:|
| Leitura | O(1) | O(n) |
| Inserção | O(n) | O(1) |
| Eliminação | O(n) | O(1) |

## Exercícios

**Referência:** *Entendendo Algoritmos*, de Aditya Y. Bhargava, capítulo 1, página 46.

**Aplicativo de controle financeiro**

Imagine que você está desenvolvendo um aplicativo para controlar suas finanças pessoais. Nele, será possível registrar despesas, como compras, ingressos de cinema e mensalidades de serviços de streaming.

Você adicionará novos gastos diariamente e, ao final de cada mês, consultará os registros para calcular quanto gastou.

Considerando que o aplicativo terá muitas inserções e poucas leituras, qual estrutura de dados seria mais adequada: um array ou uma lista encadeada?

#### Resposta

Neste caso, a melhor estrutura de dados a ser utilizada é a **lista encadeada**.

Como você adicionará novos gastos à lista todos os dias, não precisará de acesso aleatório aos elementos por meio de um índice. Os arrays seriam mais adequados caso o acesso direto aos elementos fosse uma necessidade, mas esse não é o caso.

Além disso, os arrays possuem tempo de inserção linear **O(n)**, enquanto as listas encadeadas possuem tempo de inserção constante **O(1)**, considerando a inserção no início da lista.

Como você consultará todos os gastos de uma só vez, não há problema em utilizar uma lista encadeada, mesmo que seja necessário percorrer seus elementos sequencialmente.

Portanto, a lista encadeada é a estrutura de dados mais adequada para esse aplicativo.

## Inserindo algo no meio da lista

Imagine que você queira criar uma lista de tarefas, como um calendário, com todos os itens organizados na ordem em que devem ser realizados.

O que seria melhor para adicionar uma tarefa no meio dessa lista: um array ou uma lista encadeada?

Usando listas encadeadas, basta mudar a referência para a qual o elemento anterior está apontando. Já nos arrays, você precisa mover todos os elementos que estão após a posição de inserção. Se não houver espaço suficiente, pode ser necessário mover todos os elementos para um novo local na memória!

Por isso, as listas encadeadas são a melhor estrutura de dados caso você queira inserir um elemento no meio de uma lista.

## Deleções

E se você quiser excluir um elemento? Novamente, é mais fácil fazer isso usando listas encadeadas, pois é necessário mudar apenas a referência para a qual o elemento anterior está apontando.

Com arrays, todos os elementos que estão após o elemento excluído precisam ser movidos para preencher o espaço vazio.

Ao contrário do que ocorre com as inserções, a exclusão de elementos não depende da existência de espaço livre na memória. Já a inserção pode exigir a realocação dos elementos quando não há espaço suficiente.

- Caso queira consultar o tempo de execução das operações de deleção, reveja o tópico [Comparando o Tempo de Execução](#comparando-o-tempo-de-execução).

## O que é mais usado: arrays ou listas?

Obviamente, isso depende do caso em que você está trabalhando. Entretanto, os arrays são mais comuns porque permitem acesso aleatório, enquanto as listas encadeadas permitem acesso sequencial.

- **Acesso aleatório:**

  Significa ter acesso direto a qualquer elemento, sem precisar passar pelos anteriores.

- **Acesso sequencial:**

  Significa percorrer os elementos um por um, começando pelo primeiro.

## Exercícios

**Referência:** *Entendendo Algoritmos*, de Aditya Y. Bhargava, capítulo 2, páginas 49–50.

**Arrays, listas encadeadas e estruturas híbridas**

**a)** Imagine que você esteja desenvolvendo um aplicativo para gerenciar os pedidos de um restaurante. O aplicativo precisa armazenar os pedidos em uma lista, na qual os garçons adicionam novos pedidos e os cozinheiros retiram aqueles que precisam preparar.

O funcionamento é semelhante ao de uma fila: os garçons adicionam os pedidos ao final, enquanto os cozinheiros retiram os pedidos do início para prepará-los.

Qual estrutura de dados seria mais adequada para implementar essa fila de pedidos: um array ou uma lista encadeada?

**Resposta:** Uma lista encadeada, pois não precisamos acessar um índice específico, mas sim adicionar novos pedidos ao final e retirar os pedidos do início da fila. Dessa forma, evitamos ter que deslocar os outros elementos a cada inserção ou remoção.

---

**b)** Imagine que uma rede social armazene uma lista de usuários. Quando alguém tenta acessar a plataforma, o sistema procura pelo nome de usuário cadastrado. Caso encontre o nome, o acesso pode continuar.

Como os usuários acessam a plataforma frequentemente, são realizadas muitas buscas nessa lista. Considere que o sistema utiliza a pesquisa binária para localizar os nomes.

Sabendo que a pesquisa binária exige acesso aleatório aos elementos da lista, qual estrutura de dados seria mais adequada para armazenar os usuários: um array ou uma lista encadeada?

**Resposta:** Como iremos utilizar a pesquisa binária, que exige acesso direto ao elemento do meio da lista, devemos utilizar um array como estrutura de dados. Assim, conseguimos acessar qualquer posição diretamente, sem precisar percorrer os elementos anteriores.

---

**c)** Considere que você decidiu utilizar um array para armazenar os usuários da rede social. Quais seriam as desvantagens dessa escolha em relação às inserções?

Em particular, considerando que a pesquisa binária é utilizada para localizar os usuários, o que acontece quando novos usuários são adicionados ao array?

**Resposta:** De início, podemos perceber que uma das desvantagens do array é a inserção de novos elementos. Como precisamos manter os usuários ordenados para utilizar a pesquisa binária, ao adicionar um novo usuário, pode ser necessário deslocar vários outros elementos para abrir espaço na posição correta. Além disso, caso não exista espaço disponível, será necessário realocar o array em outra região da memória e mover todos os elementos para o novo espaço. 

---

**d)** Imagine agora uma estrutura de dados híbrida, que combina duas ou mais estruturas clássicas para aproveitar as vantagens de cada uma delas.

Nesse caso, utilizaremos um array com 26 posições, em que cada posição aponta para uma lista encadeada. Cada lista armazenará os usuários cujos nomes começam com uma determinada letra do alfabeto.

Por exemplo:
- A primeira posição do array aponta para uma lista encadeada com os usuários cujos nomes começam com a letra A.
- A segunda posição aponta para uma lista com os usuários cujos nomes começam com a letra B.
- Esse padrão continua até a última posição, que corresponde à letra Z.

![Representação de uma lista encadeada na memória](../images/EstruturaHibrida.png)

*Imagem ilustrativa gerada por inteligência artificial (ChatGPT).*

Suponha que um usuário chamado **Bruno Silva** acabou de se cadastrar na rede social e você deseja adicioná-lo à estrutura. Primeiro, você acessa a posição correspondente à letra B no array. Em seguida, percorre a lista encadeada apontada por essa posição e adiciona o novo usuário ao final dela.

Agora, imagine que você deseja localizar um usuário chamado **Zoe Martins**. Nesse caso, você acessa a posição 26 do array, que aponta para a lista encadeada dos usuários cujos nomes começam com Z. Depois, percorre essa lista até encontrar o usuário desejado.

Compare essa estrutura híbrida com os arrays e as listas encadeadas tradicionais. Nesse cenário, as operações de inserção e remoção seriam mais rápidas ou mais lentas? Justifique sua resposta comparando as três estruturas, sem precisar utilizar a notação Big O.

**Resposta:** O array tradicional seria menos adequado para esse caso, pois as inserções e remoções podem exigir o deslocamento de vários elementos. Já as listas encadeadas permitem realizar essas operações com mais facilidade, mas não oferecem acesso direto a um elemento específico, sendo necessário percorrer os nós.

A estrutura híbrida, que combina um array com listas encadeadas, apresenta vantagens das duas estruturas. Com ela, conseguimos acessar diretamente a posição correspondente à primeira letra do nome, sem precisar percorrer todas as letras do alfabeto. Depois, basta percorrer a lista encadeada correspondente para encontrar o usuário desejado. Além disso, as inserções e remoções nessa lista não exigem o deslocamento de todos os outros usuários.

# Ordenação por Seleção

O livro nos traz um exemplo de ordenação por seleção utilizando uma playlist. Imagine que você queira organizar os artistas de acordo com o número de vezes que suas músicas foram tocadas, mas esses números estão embaralhados.

Para organizá-los, você precisa percorrer toda a playlist, identificar o artista com o maior número de reproduções e adicioná-lo ao topo de uma nova lista. Depois, repete esse processo com os elementos restantes até que todos estejam ordenados.

Cada vez que percorremos a lista, temos um tempo de execução **O(n)**, pois precisamos verificar todos os elementos restantes para encontrar o maior valor.

Como precisamos repetir esse processo para cada elemento da lista, temos um tempo de execução **O(n × n)**, ou seja, **O(n²)**.

Algoritmos de ordenação são muito úteis. Com eles, podemos ordenar:

- Nomes em uma agenda telefônica;
- Datas;
- E-mails.

**Atenção: por que O(n²) se a lista diminui a cada repetição?**

Mesmo que a quantidade de elementos diminua a cada repetição, ainda precisamos percorrer os elementos restantes da lista para encontrar o menor. Por exemplo, imagine uma lista com 5 elementos:

- Na primeira repetição, verificamos 5 elementos;
- Na segunda, verificamos 4 elementos;
- Na terceira, verificamos 3 elementos;
- Na quarta, verificamos 2 elementos;
- Na quinta, verificamos 1 elemento.

Somando todas as verificações, temos:

**5 + 4 + 3 + 2 + 1 = 15 verificações.**

Essa soma segue uma sequência numérica chamada **Progressão Aritmética (PA)**. Uma PA é uma sequência de números em que a diferença entre dois termos consecutivos é sempre a mesma. No nosso exemplo, essa diferença é -1, pois a cada repetição temos uma verificação a menos.

Para calcular a soma dos termos de uma PA, utilizamos a seguinte fórmula:

**S = n × (a₁ + aₙ) / 2**

Onde:
- **S:** soma de todos os termos;
- **n:** quantidade de termos da sequência;
- **a₁:** primeiro termo da sequência;
- **aₙ:** último termo da sequência.

Aplicando ao nosso exemplo:

**S = 5 × (5 + 1) / 2**

**S = 5 × 6 / 2 = 15 verificações.**

Como a sequência da ordenação por seleção sempre começa em `n` e termina em `1`, podemos simplificar a fórmula para:

**S = n × (n + 1) / 2**

Quando analisamos a notação Big O, consideramos principalmente o termo que cresce mais rapidamente. Por isso, desconsideramos as constantes e os termos de menor crescimento. Assim, chegamos a **O(n²)**.

## Confira as implementações deste algoritmo de ordenação:

- [Código em C++](./Códigos/C++/OrdenacaoPorSelecao.cpp)
- [Código em Python](./Códigos/Python/OrdenacaoPorSelecao.py)