## 1. Autor

**Nombre:** [Gilberto Cantu Posada]  
**Matrícula:** [26078]  
**Módulo:** [Mapa del estacionamiento]  
**Archivo de código:** [mapa.h]

## 2. Propósito

¿Qué hace tu módulo y para qué le sirve a quien usa el programa?

[Mi módulo se encarga de mostrar el mapa del estacionamiento en la consola, indicando los cajones que están ocupados, libres o que no existen según la capacidad de cada tipo de vehículo. Esto le permite al usuario visualizar de manera rápida y ordenada el estado de los espacios disponibles.]

## 3. Entradas y salidas

¿Qué recibe tu módulo (parámetros y datos del teclado) y qué produce (lo que imprime o devuelve)?

[Entradas: El módulo recibe como parámetro una estructura Estacionamiento por referencia constante, que contiene los tipos de vehículos, sus capacidades y el estado de cada cajón. No solicita datos directamente por teclado.

Salidas: Imprime en la consola el mapa del estacionamiento, mostrando el nombre de cada tipo de vehículo y los números de los cajones. Utiliza X para indicar un cajón ocupado, . para uno libre y - para uno que no existe. El módulo no devuelve ningún valor.]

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
Porque el modulo solo busca la informacion y no la modifica. Utilise una referencia constante para no copiar toda la estructura y su matriz, ahorrando memoria y tiempo.

2. ¿Que recorre el ciclo de afuera y que recorre el de adentro?
El ciclo de afuera los tipos de vehiculos, es decir, las filas de la matriz y los ciclos de adentro los cajones de cada tipo, es decir, la columnas

3. El encabezado (1 2 3) llega hasta MAX_CAJONES. ¿Que pasa con tu mapa si el equipo 2 cambia esa constante?
Si cambia el numero de tipos o cajones, el recorrido se adapta automaticamente sin modificar los limites manualmente.

4. Para cada cajon, ¿como decides si imprimes X, . o -? ¿En que orden revisas las condiciones? Pista: un cajon cuya columna es mayor o igual que la capacidad de su tipo no existe.
Primero revisa si el cajon no existe segun la capacidad del vehiculo, despues comprueba si esta ocupado, si no esta ocupado, se muestra como libre.

5. Si escribes la funcion en dos partes (encabezado y filas), ¿que hace cada una?
MostrarEncabezadoMapa:imprime el titulo y los numeros de cajones
MostrarFilaMapa:muestra el nombre del tipo de vehiculo y el estado de sus cajones
y agregue MostrarMapa:donde recorre todos los tipos de vehiculos y organiza la impresion completa del mapa. 
```

**¿Probaste tu receta a mano con los datos del escenario? ¿Qué corregiste?**

[si, no corregi nada]

## 5. Reflexión del semestre

**¿Qué aprendiste en este proyecto?**

[Aprendí a trabajar con estructuras, arreglos, matrices y funciones en C++. También comprendí la importancia de dividir un programa en módulos para que sea más fácil de organizar, entender y corregir. Además, aprendí a trabajar en equipo y a integrar mi código con el de mis compañeros.]

**De todo lo que aprendiste en el semestre, ¿qué crees que te va a servir más en tu carrera y por qué?**

[Creo que lo que más me va a servir es aprender a resolver problemas mediante la programación y organizar el código usando funciones y estructuras. Esto será importante en mi carrera de mecatrónica, porque podré utilizar la programación para controlar sistemas, automatizar procesos y desarrollar proyectos tecnológicos.]

**¿Qué cambiarías de tu forma de trabajar para el siguiente semestre?**

[Para el siguiente semestre, trataría de organizar mejor mi tiempo y comenzar los proyectos con más anticipación. También buscaría probar mi código desde el principio y comunicarme más con mis compañeros para evitar errores al momento de integrar los módulos.]
