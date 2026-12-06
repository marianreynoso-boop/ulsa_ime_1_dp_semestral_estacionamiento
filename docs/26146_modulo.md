## 1. Autor

**Nombre:** Oliver Fernando López Pineda
**Matrícula:** 26146
**Módulo:** módulo 6
**Archivo de código:** caracteristica.h

## 2. Propósito

¿Qué hace tu módulo y para qué le sirve a quien usa el programa?

Este modulo genera el ticket de salida con folio consecutivo (desde 0001) y tarifa segun el tipo de vehiculo cuando sale un coche, y al elegir "Salir" muestra el resumen de cuantos tickets se emitieron y el total cobrado. A quien usa el programa le sirve para tener el comprobante de cobro de cada salida y el cierre de caja al terminar.

## 3. Entradas y salidas

¿Qué recibe tu módulo (parámetros y datos del teclado) y qué produce (lo que imprime o devuelve)?

- Entradas: no pide datos por teclado. Recibe `Estacionamiento` (por referencia o por referencia constante en el resumen), un apuntador a `Cajon` (`Cajon*`) cuando se registra una salida, y la referencia/indice del tipo de vehiculo en el catalogo.
- Salidas: imprime el ticket de salida al liberar un cajon y el resumen de tickets (`Tickets emitidos` y `Total cobrado`, o `0` tickets y `$0` si no hubo salidas) al salir del programa. Actualiza folio, conteo de tickets y acumulado cobrado en `Estacionamiento`.



## 4. Receta

Tu receta en pseudocódigo, escrita antes de programar.

```
[Inicio
formatearFolio(folio)
MOSTRAR folio con ceros a la izquierda a 4 digitos
RESTAURAR relleno de espacios
FIN PROCEDIMIENTO

PROCEDIMIENTO emitirTicket(estacionamiento, cajon, filaTipo)
SI cajon == nullptr O filaTipo < 0 O filaTipo >= NUM_TIPOS
    RETORNAR
FIN SI

folio <- estacionamiento.siguienteFolio
tarifa <- estacionamiento.tipos[filaTipo].tarifa
tipo <- estacionamiento.tipos[filaTipo].nombre

estacionamiento.ticketsEmitidos <- estacionamiento.ticketsEmitidos + 1
estacionamiento.totalCobrado <- estacionamiento.totalCobrado + tarifa
estacionamiento.siguienteFolio <- estacionamiento.siguienteFolio + 1

MOSTRAR encabezado del ticket
MOSTRAR folio formateado a 4 digitos
MOSTRAR cajon->codigo
MOSTRAR tipo
MOSTRAR tarifa
MOSTRAR despedida del ticket
FIN PROCEDIMIENTO

PROCEDIMIENTO mostrarResumenTickets(estacionamiento)
MOSTRAR titulo del resumen
SI estacionamiento.ticketsEmitidos == 0
    MOSTRAR tickets emitidos: 0
    MOSTRAR total cobrado: $0
SINO
    MOSTRAR tickets emitidos
    MOSTRAR total cobrado
FIN SI
FIN PROCEDIMIENTO
]


**¿Probaste tu receta a mano con los datos del escenario? ¿Qué corregiste?**

Si, se probo a mano con el escenario de salida de suv-01 y con el caso de salir sin haber emitido tickets. Se cuido validar que el apuntador al cajon no sea nullptr y restaurar el relleno con espacios (setfill(' ')) despues de imprimir el folio a 4 digitos.

## 5. Reflexión del semestre

**¿Qué aprendiste en este proyecto?**

Aprendi a dividir un programa en modulos, trabajar con struct, matrices y apuntadores sin recurrir a variables globales ni textos fijos de tipos, y conectar mi funcion en main.cpp cuidando los formatos de impresion y los casos sin datos.

**De todo lo que aprendiste en el semestre, ¿qué crees que te va a servir más en tu carrera y por qué?**

Disenar la logica antes de programar, estructurar bien los datos y manejar apuntadores y memoria con orden, porque en Mecatronica los sistemas de control, sensores o robots fallan facil si la logica o los datos estan mal planteados.

**¿Qué cambiarías de tu forma de trabajar para el siguiente semestre?**

Empezar desde antes con la receta, probar por partes conforme avanza el codigo y coordinarme mejor con el equipo para no andar cerrando detalles encima de la entrega.