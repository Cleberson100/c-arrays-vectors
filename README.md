# Vetores (Arrays) em C

Projeto acadêmico desenvolvido para praticar o uso de vetores (arrays) na linguagem C.

## Objetivo

Ler a quantidade de vendas realizadas em cinco dias, armazenar os valores em um vetor, exibir cada registro e calcular o total.

## Conceitos praticados

- Declaração e inicialização de um vetor de inteiros
- Acesso aos elementos por índice
- Estrutura de repetição `for`
- Leitura de dados com `scanf()`
- Acumulação de valores em uma variável
- Exibição dos dados com `printf()`

## Como funciona

1. O programa solicita a quantidade de vendas de cada um dos cinco dias.
2. Armazena cada valor na posição correspondente do vetor `numeros`.
3. Soma os valores durante a leitura.
4. Exibe as vendas registradas por dia e o total acumulado.

## Como compilar

Com o GCC instalado, execute no terminal:

```bash
gcc main.c -o vetores
```

## Como executar

No Linux ou macOS:

```bash
./vetores
```

No Windows:

```bash
vetores.exe
```

## Exemplo de execução

Entrada:

```text
10
20
15
5
8
```

Saída esperada:

```text
--- VENDAS REGISTRADAS ---
Dia 1: 10 vendas
Dia 2: 20 vendas
Dia 3: 15 vendas
Dia 4: 5 vendas
Dia 5: 8 vendas

Total de vendas: 58
```

## Autor

Cleberson Andrade

Projeto desenvolvido para fins educacionais e de prática em linguagem C.
