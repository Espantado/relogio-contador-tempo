# Relógio em Loop Infinito (struct de tempo)

Projeto escrito em **linguagem C** (exercício da disciplina AP2-PC).

## O que o programa faz
Um relógio que começa em `00:00:00` e conta segundos, minutos e horas
**sem parar** (laço infinito), imprimindo o tempo a cada atualização —
simulando um cronômetro/relógio de sistema.

## Como funciona
- `struct my_time` guarda `hours`, `minutes` e `seconds`
- `update()` incrementa os campos e faz o "carregamento" (60s → 1min, 60min → 1h)
- `display()` imprime no formato `HH:MM:SS`

## Como compilar e rodar
```bash
gcc -o relogio relogio_contador_em_loop_infinito.c
./relogio
```

## Observações
- O laço `for(;;)` nunca termina — encerre com `Ctrl+C`.
- Compila sem erros.
