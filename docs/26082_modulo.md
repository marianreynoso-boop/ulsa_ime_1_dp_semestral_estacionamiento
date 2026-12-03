# Documentación del módulo

<!--
Esta es una plantilla. NO la modifiques.
Cópiala a docs/<matrícula>/modulo.md (por ejemplo, docs/123456/modulo.md)
y llena tu copia. En equipos de cinco, el módulo 6 usa docs/modulo_6/modulo.md.
-->

## 1. Autor

**Nombre:** Marian Reynoso
**Matrícula:** 26082 
**Módulo:** Salida
**Archivo de código:** salida.h

## 2. Propósito

¿Qué hace tu módulo y para qué le sirve a quien usa el programa?

Este módulo gestiona la salida de los vehículos del estacionamiento. Permite al operador ingresar el código del lote donde estaba estacionado un vehículo (sin importar si lo escribe en mayúsculas o minúsculas), valida que el código tenga un formato válido, que el lote exista dentro de la capacidad de su zona y que realmente esté ocupado. Si todo es correcto, libera el cajón para que otro vehículo del mismo tipo pueda utilizarlo y devuelve la referencia del cajón liberado al programa principal para que se genere el ticket de salida.
## 3. Entradas y salidas

¿Qué recibe tu módulo (parámetros y datos del teclado) y qué produce (lo que imprime o devuelve)?

* **Parámetros que recibe:**
  * `Estacionamiento& est`: La estructura principal del estacionamiento pasada por referencia para poder modificar el estado de ocupación de un cajón dentro de la matriz.
  * `Cajon* cajon` (en la función auxiliar `liberarCajon`): Un apuntador directo al cajón que se desea desocupar.
* **Datos del teclado:**
  * El código del lote (por ejemplo, `suv-01` o `SUV-01`), leído como cadena de texto mediante `leerCadena` de `utilerias.h`.
* **Lo que imprime en pantalla:**
  * Mensajes de rechazo diferenciados: uno si el código tiene formato incorrecto o el lote no existe (`Error: codigo invalido o lote inexistente.`), y otro si el lote indicado ya se encontraba desocupado (`Error: El lote ya estaba libre.`).
  * Confirmación de salida con el formato oficial: `Salida registrada.` y `Lote liberado: <CODIGO>`.
* **Lo que devuelve (retorno):**
  * Un apuntador al registro del cajón liberado (`Cajon*`) si la salida fue exitosa (conservando sus datos como tipo y tarifa para que `main.cpp` conecte el ticket de salida), o `nullptr` si ocurrió algún rechazo.
## 4. Receta

Tu receta en pseudocódigo, escrita antes de programar.

```
# Documentación del módulo

## 1. Autor

**Nombre:** Marian Reynoso  
**Matrícula:** 26082  
**Módulo:** Módulo 3: Registro de salida  
**Archivo de código:** include/salida.h  

## 2. Propósito

¿Qué hace tu módulo y para qué le sirve a quien usa el programa?

Este módulo gestiona la salida de los vehículos del estacionamiento. Permite al operador ingresar el código del lote donde estaba estacionado un vehículo (sin importar si lo escribe en mayúsculas o minúsculas), valida que el código tenga un formato válido, que el lote exista dentro de la capacidad de su zona y que realmente esté ocupado. Si todo es correcto, libera el cajón para que otro vehículo del mismo tipo pueda utilizarlo y devuelve la referencia del cajón liberado al programa principal para que se genere el ticket de salida.

## 3. Entradas y salidas

¿Qué recibe tu módulo (parámetros y datos del teclado) y qué produce (lo que imprime o devuelve)?

* **Parámetros que recibe:**
  * `Estacionamiento& est`: La estructura principal del estacionamiento pasada por referencia para poder modificar el estado de ocupación de un cajón dentro de la matriz.
  * `Cajon* cajon` (en la función auxiliar `liberarCajon`): Un apuntador directo al cajón que se desea desocupar.
* **Datos del teclado:**
  * El código del lote (por ejemplo, `suv-01` o `SUV-01`), leído como cadena de texto mediante `leerCadena` de `utilerias.h`.
* **Lo que imprime en pantalla:**
  * Mensajes de rechazo diferenciados: uno si el código tiene formato incorrecto o el lote no existe (`Error: codigo invalido o lote inexistente.`), y otro si el lote indicado ya se encontraba desocupado (`Error: El lote ya estaba libre.`).
  * Confirmación de salida con el formato oficial: `Salida registrada.` y `Lote liberado: <CODIGO>`.
* **Lo que devuelve (retorno):**
  * Un apuntador al registro del cajón liberado (`Cajon*`) si la salida fue exitosa (conservando sus datos como tipo y tarifa para que `main.cpp` conecte el ticket de salida), o `nullptr` si ocurrió algún rechazo.

## 4. Receta

Tu receta en pseudocódigo, escrita antes de programar.

```text
FUNCION liberarCajon(apuntador cajon): booleano
    SI cajon es nulo O cajon.ocupado es falso ENTONCES
        DEVOLVER falso
    FIN SI
    cajon.ocupado <- falso
    DEVOLVER verdadero
FIN FUNCION

FUNCION registrarSalida(referencia est): apuntador a Cajon
    codigo <- leerCadena("Codigo del lote: ")
    codigo <- aMayusculas(codigo)

    cajon <- buscarCajon(est, codigo)

    SI cajon es nulo ENTONCES
        IMPRIMIR "Error: codigo invalido o lote inexistente."
        DEVOLVER nulo
    FIN SI

    SI NO liberarCajon(cajon) ENTONCES
        IMPRIMIR "Error: El lote ya estaba libre."
        DEVOLVER nulo
    FIN SI

    IMPRIMIR "Salida registrada."
    IMPRIMIR "Lote liberado: " + codigo
    DEVOLVER cajon
FIN FUNCION
 

**¿Probaste tu receta a mano con los datos del escenario? ¿Qué corregiste?**

Sí, se probó a mano siguiendo los pasos del escenario obligatorio (pasos 6, 7 y 8):

Con suv-01 ocupado: aMayusculas lo convirtió a SUV-01, buscarCajon devolvió la dirección del primer cajón de SUV, liberarCajon cambió ocupado a false sin borrar los demás datos del registro, e imprimió la confirmación devolviendo el apuntador.

Con SUV-01 recién liberado: buscarCajon encontró el cajón, pero liberarCajon detectó que ocupado ya era false, disparando el mensaje de rechazo por lote libre.

Con SUV-09 y SUV01: buscarCajon devolvió nullptr, activando el rechazo por código inválido o lote inexistente.

Al revisar la receta antes y durante la codificación, corregí el orden de las validaciones para revisar primero si el apuntador era nullptr antes de intentar acceder a cajon->ocupado, evitando así un error de acceso a memoria nula.

## 5. Reflexión del semestre

**¿Qué aprendiste en este proyecto?**

Aprendí a dividir un problema grande en módulos independientes con responsabilidades claras y a trabajar de forma colaborativa usando GitHub y archivos de cabecera (.h). Técnicamente, entendi cómo se conectan los registros (struct), las matrices y los apuntadores para modificar datos reales en memoria sin duplicar información ni depender de variables globales.

**De todo lo que aprendiste en el semestre, ¿qué crees que te va a servir más en tu carrera y por qué?**

El diseño modular (pensar y escribir la receta antes de codificar) y el manejo de estructuras de datos y apuntadores, porque en mecatrónica es fundamental escribir código limpio, reutilizable y eficiente en memoria para programar microcontroladores, sensores y sistemas embebidos donde los recursos son limitados

**¿Qué cambiarías de tu forma de trabajar para el siguiente semestre?**

Definiría desde el primer día los acuerdos de nombres y firmas de funciones entre todo el equipo antes de empezar a programar cada módulo por separado, y haría commits más frecuentes desde el inicio