# P09 - Potenciômetro controla velocidade do pisca-pisca

## Fase

Fase 1 — Fundamentos do ESP32

## Objetivo

Explorar potenciômetro controla velocidade do pisca-pisca para consolidar conceitos de GPIO, leitura ou escrita básica no ESP32 e observar como mudanças simples no hardware ou nos parâmetros do código afetam o comportamento físico do circuito.

## Componentes sugeridos

- ESP32 DevKit
- protoboard
- potenciômetro 10k
- LED vermelho
- resistor 220Ω
- cabos jumper

## Ajustes obrigatórios para a aula

1. Troque ao menos um pino de GPIO e valide novamente o circuito.
2. Gire o potenciômetro em pelo menos três posições e registre valores observados no Serial.
3. Substitua ou acrescente um componente simples e registre o efeito.

## O que registrar

- Configuração inicial utilizada (pinos, tempos, limiares e componentes).
- Modificações realizadas no código e/ou no circuito.
- Efeito observado após cada modificação.
- Conclusão do grupo sobre a relação entre ajuste e comportamento.

## Três questionamentos

1. Que mudança no circuito ou no código gerou o efeito mais perceptível e por quê?

   A mudança mais perceptível foi a alteração dos limites do map(), que agora converte a leitura do potenciômetro para uma espera entre 2000 ms e 20 ms, isso gera um efeito muito claro porque o LED pode variar de um pisca-pisca bem lento, com 2 segundos ligado e 2 segundos desligado, até um pisca extremamente rápido, com apenas 20 ms em cada estado. A diferença visual entre os extremos ficou muito maior.

2. Como a variação do potenciômetro alterou os valores lidos e o comportamento final do sistema?

   O potenciômetro está ligado ao pino GPIO 34, e o LED está no GPIO 33.
   A leitura analógica varia aproximadamente de 0 a 4095. Essa leitura é convertida para o tempo de espera do LED:
   - ADC próximo de 0: espera próxima de 2000 ms, LED pisca lentamente;
   - ADC intermediário: espera intermediária, LED pisca em velocidade média;
   - ADC próximo de 4095: espera próxima de 20 ms, LED pisca muito rápido.
     Como o mesmo valor de espera é usado no delay() do LED ligado e do LED desligado, o ciclo completo do pisca-pisca dura aproximadamente 2 \* espera.

3. Se você tivesse de tornar o experimento mais estável ou mais sensível, o que mudaria?

   Para tornar mais estável, eu aplicaria uma média de várias leituras do potenciômetro antes de calcular a espera, porque pequenas oscilações no ADC podem causar variações no tempo do pisca-pisca. Para tornar mais sensível, eu mudaria o mapeamento para dar mais resolução na região de interesse, deixando a resposta mais detalhada nas velocidades baixas ou médias.
