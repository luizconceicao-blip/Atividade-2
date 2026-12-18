# Atividade Prática 2 – Estruturas Condicionais em C

## Descrição

Programa em C que recebe o primeiro nome de um aluno e três notas (cada uma entre 0 e 10),
valida se todas as notas estão no intervalo permitido, calcula a média aritmética e
classifica a situação acadêmica do aluno como Aprovado, Recuperacao ou Reprovado.

Inclui também o desafio adicional: caso as três notas sejam iguais a 10, exibe uma
mensagem de desempenho máximo.

## Regras de classificação

- Média >= 7,0: Aprovado
- Média >= 5,0 e < 7,0: Recuperacao
- Média < 5,0: Reprovado

Se alguma nota estiver fora do intervalo 0–10, o programa informa o erro e encerra
a avaliação sem calcular a média.

## Compilação

No diretório onde está o arquivo `main.c`, execute:

```bash
gcc -Wall -Wextra -std=c11 main.c -o atividade