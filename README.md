# Cadastro de Cartas de Bases Militares

Programa em C que cadastra duas cartas de bases militares pelo terminal e exibe os dados cadastrados.

## Dados de cada carta

| Campo | Tipo | Observação |
|---|---|---|
| Base | texto (até 4 caracteres) | Ex.: B01 |
| Nome | texto (até 49 caracteres) | Aceita espaços |
| Estado | caractere | De A a H |
| Quantidade de militares | inteiro | Não aceita negativo |
| Área (km²) | decimal | Não aceita negativo |
| Orçamento (milhões) | decimal | Não aceita negativo |
| Nível de importância | inteiro | Não aceita negativo |

## Como compilar e executar

Pré-requisito: ter o `gcc` instalado.

```bash
gcc -Wall -Wextra -o cartas main.c
./cartas
```

No Windows, execute `cartas.exe`.

## Exemplo de uso

```
=== Cadastro da Carta 1 ===
Base (ex: B01): B01
Nome: Base Aerea Central
Estado (A a H): C
Quantidade de Militares: 350
Area (km2): 12.5
Orcamento (milhoes): 80.3
Nivel de Importancia: 5

===== CARTAS CADASTRADAS =====

Carta 1:
Base: B01
Nome: Base Aerea Central
Estado: C
Militares: 350
Area: 12.50 km2
Orcamento: 80.30 milhoes
Nivel de Importancia: 5
```

## Conceitos praticados

- Entrada e saída com `scanf`, `fgets` e `printf`
- Limpeza do buffer de entrada
- `struct` e `typedef`
- Funções e passagem de ponteiros
- Validação de entrada

## Próximos passos

- [ ] Comparar cartas (por área, orçamento ou militares)
- [ ] Cadastrar mais de duas cartas
- [ ] Salvar os dados em arquivo

## Autor

Pedro Galdino - [GitHub](https://github.com/pedrodgaldino01-cpu)
