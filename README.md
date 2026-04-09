# Calculadora em C

Projeto de calculadora desenvolvido em linguagem C com menu interativo no terminal.

## Descrição

A aplicação permite realizar operações matemáticas básicas a partir da escolha do usuário em um menu. Os valores são informados via teclado e o resultado é exibido de forma clara.

## Funcionalidades

- Soma
- Subtração
- Multiplicação
- Divisão (com verificação de divisão por zero)
- Exponenciação

## Tecnologias

- Linguagem C
- Biblioteca padrão (stdio.h)
- Biblioteca matemática (math.h)

## Como executar

### Linux / macOS
```bash
gcc calculadora.c -o calculadora -lm && ./calculadora
```

### Windows (Prompt de Comando)
```bash
gcc calculadora.c -o calculadora.exe -lm && calculadora.exe
```

## Autor

André Ricardo Frigo
