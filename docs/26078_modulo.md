## 1. Autor

**Nombre:** [Gilberto Cantu Posada]  
**Matrícula:** [26078]  
**Módulo:** [Mapa del estacionamiento]  
**Archivo de código:** [mapa.h]

## 2. Propósito

¿Qué hace tu módulo y para qué le sirve a quien usa el programa?

[Inserta aquí tu respuesta]

## 3. Entradas y salidas

¿Qué recibe tu módulo (parámetros y datos del teclado) y qué produce (lo que imprime o devuelve)?

[Inserta aquí tu respuesta]

## 4. Receta

Tu receta en pseudocódigo, escrita antes de programar.

```
Inicio
PROCEDIMIENTO mostrarEncabezadoMapa
MOSTRAR titulo del mapa
MOSRAR encabezado "Tipo"
PARA columna desde 0 hasta MAX_CAJONES - 1
Mostrar columna + 1
FIN PARA
FIN PROCEDIMIENTO

PROCEDIMIENTO mostrarFilaMapa(estacionamiento, fila)
MOSTRAR nombre del tipo de vehiculo
PARA columna desde 0 hasta MAX_CAJONES - 1
SI columna >= capacidad del tipo de vehiculo
SINO
SI el cajon esta ocupado
MOSTRAR "X"
SINO
MOSTRAR "."
FIN SI
FIN SI
FIN PARA
FIn PROCEDIMIENTO

PROCEDIMIENTO mostrarMapa(estacionamiento)
LLAMAR mostrarENCABEZADOMapa
PARA fil desde 0 hasta NUM_TIPOS - 1
LLAMAR mostarFilaMapa(estacionamiento, fila)
FIN PARA
MOSTRAR leyenda de los simbolos
FIN PROCEDIMIENTO
FIN

1. Tu modulo solo lee el Estacionamiento. ¿Que tipo de paso le corresponde: por valor, por referencia o por referencia constante?  ¿Por que no conviene pasarlo por valor?
2. ¿Que recorre el ciclo de afuera y que recorre el de adentro?
3. El encabezado (1 2 3) llega hasta MAX_CAJONES. ¿Que pasa con tu mapa si el equipo 2 cambia esa constante?
4. Para cada cajon, ¿como decides si imprimes X, . o -? ¿En que orden revisas las condiciones? Pista: un cajon cuya columna es mayor o igual que la capacidad de su tipo no existe.
5. Si escribes la funcion en dos partes (encabezado y filas), ¿que hace cada una?
```

**¿Probaste tu receta a mano con los datos del escenario? ¿Qué corregiste?**

[si, no corregi nada]

## 5. Reflexión del semestre

**¿Qué aprendiste en este proyecto?**

[Inserta aquí tu respuesta]

**De todo lo que aprendiste en el semestre, ¿qué crees que te va a servir más en tu carrera y por qué?**

[Inserta aquí tu respuesta]

**¿Qué cambiarías de tu forma de trabajar para el siguiente semestre?**

[Inserta aquí tu respuesta]
