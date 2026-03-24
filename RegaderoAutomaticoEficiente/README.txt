# Regadero automático diseñado para el uso mínimo y eficiente de su fuente de energía para su uso en entornos de difícil acceso.

## Descripción
Este proyecto hace uso de componentes seleccionados minuciosamente para el aprovechamiento eficiente de la energía que muchas veces escasea en entornos de difícil acceso permitiendo una larga duración en la vida útil y en el manejo de los cultivos encargados a dicho sistema.

## Componentes
- Baterías de litio 18650
- Relevador de 5v. 
- Microcontrolador Attiny85 de 8 bits
- Bomba de agua de 5v.
- Cables de alimentación
- Carcasa metálica

## Funcionamiento
Este proyecto consiste en un sistema autónomo de activación periódica diseñado para controlar una bomba de agua de 5V, optimizando el consumo energético mediante el uso de un microcontrolador ATtiny85.

El dispositivo está programado para permanecer en un estado de bajo consumo durante intervalos prolongados de aproximadamente 12 horas, tras los cuales activa un relevador que energiza la bomba de agua durante un periodo determinado.

Para maximizar la eficiencia energética, se implementan técnicas de gestión de energía aprovechando las capacidades del microcontrolador, incluyendo modos de suspensión (sleep modes) y el uso de temporizadores internos junto con librerías especializadas. Esto permite que el sistema opere durante largos periodos utilizando baterías de litio tipo 18650, reduciendo significativamente el consumo en estado inactivo.

## Autor
Josué Jiménez Fermín