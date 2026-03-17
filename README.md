# Mini Companheiro com Arduino

> Robô interativo desenvolvido com Arduino, com foco em aprendizado prático em robótica e IoT.

---

## Tecnologias Utilizadas

![Arduino](https://img.shields.io/badge/Arduino-00979D?style=for-the-badge&logo=Arduino&logoColor=white)
![C++](https://img.shields.io/badge/C++-00599C?style=for-the-badge&logo=cplusplus&logoColor=white)
![Embedded Systems](https://img.shields.io/badge/Embedded%20Systems-000000?style=for-the-badge)
![IoT](https://img.shields.io/badge/IoT-0A0A0A?style=for-the-badge)

---

## Sobre o Projeto

O **Mini Companheiro** é um robô simples com comportamento interativo, desenvolvido como parte do processo de aprendizado em sistemas embarcados.

A proposta é simular um pequeno "companheiro" de mesa que reage ao ambiente — especificamente ao movimento do usuário — respondendo com animações e movimentos físicos.

> Entre vários projetos desenvolvidos durante os estudos, este foi o mais marcante por trazer uma interação mais próxima do usuário.

---

## Funcionalidades

- Detecção de movimento
- Exibição de expressões em display LED/OLED
- Movimento com motor servo
- Desvio de obstáculos
- Interação básica com o usuário

---

## Componentes

| Componente | Descrição |
|---|---|
| Arduino Uno | Microcontrolador principal |
| Display OLED / LED | Exibição de expressões |
| Sensor de obstáculo | Detecção de proximidade |
| Motor Servo | Movimentação física |
| Protoboard + Jumpers | Montagem do circuito |

---

## Funcionamento

O sistema detecta interações do usuário (movimento) e responde com ações visuais e mecânicas:

1. Atualização da expressão no display
2. Movimento do servo simulando reação
3. Respostas simples ao ambiente

---

## Estrutura do Projeto

```
mini-companheiro/
├── codigo.ino
└── README.md
```

---

## Como Executar

1. Monte o circuito com os componentes listados
2. Abra o arquivo `.ino` na **Arduino IDE**
3. Faça upload para o **Arduino Uno**
4. Execute e observe o comportamento do robô

---

## Objetivo

Este projeto foi desenvolvido com foco em:

- Aprendizado de eletrônica básica
- Programação embarcada
- Interação humano-máquina
- Exploração de conceitos de robótica e IoT

---

## Proximos Passos

- [ ] Melhorar animações do display
- [ ] Tornar as respostas mais inteligentes
- [ ] Adicionar novos sensores
- [ ] Integração com internet (IoT)

---

## Autor

Desenvolvido por **Victor Augusto** como parte da sua evolução em tecnologia e programação.
