# Proyecto Semestral: Simulador de Acceso a Estacionamiento

**Materia:** Diseño de Programas (C++)  
**Alcance:** Unidades I a VIII  
**Repositorio base:** https://github.com/narizwallace/ulsa_ime_1_dp_semestral_estacionamiento  
**Revisión de avance:** jueves 3 de diciembre, en clase  
**Entrega:** sábado 5 de diciembre, 11:59 PM, en Classroom  
**Exposición:** lunes 7 de diciembre, ante autoridades académicas

> Te sugerimos no usar IA para generar el código. Puedes usarla como tutor, para entender un tema o un error, pero el código debe ser tuyo. En la exposición vas a explicar tu trabajo frente a autoridades académicas, y solo podrás hacerlo con seguridad si lo construiste tú.

## 1. Objetivo

Retomar el Simulador de Acceso a Estacionamiento del primer parcial y convertirlo en un programa completo que demuestre todo lo aprendido en el semestre: análisis, diseño (receta), codificación, pruebas y mantenimiento.

La versión del primer parcial guardaba los códigos en una lista y no controlaba bien los cupos. Esta versión modela el estacionamiento con registros (`struct`), una matriz de cajones y apuntadores, y está escrita de forma general, para que se pueda ampliar sin reescribirla.

Cada equipo, además, implementa una **característica única** y expone un **tema académico** del semestre.

> **Importante:** el uso de **registros (`struct`)**, **matrices** y **apuntadores** es esencial y obligatorio. Un programa que funcione sin ellos no cumple con el proyecto. La sección 2.7 indica dónde debe usarse cada uno.

## 2. El problema

### 2.1 Reglas del estacionamiento

- El estacionamiento recibe tres tipos de vehículo: `SUV`, `SEDAN` y `COMPACTO`.
- Cada tipo tiene su propia zona con una capacidad fija: `SUV` 2 cajones, `SEDAN` 2 cajones y `COMPACTO` 3 cajones. Los equipos 1 y 2 cambian estos valores, como indica su característica (sección 2.5).
- Los cajones se guardan en una matriz: cada fila es un tipo de vehículo y cada columna es un cajón de esa zona.
- Un vehículo solo puede ocupar un cajón de su tipo. Si su zona está llena, se rechaza la entrada, aunque haya lugar en otra zona.
- Al entrar, el vehículo ocupa el primer cajón libre de su zona, de izquierda a derecha.
- Al entrar, el programa entrega el **código del lote** donde se estacionó el vehículo: el tipo, un guion y el número del cajón con dos dígitos, empezando en 01. Por ejemplo, `SUV-01`, `SEDAN-02` o `COMPACTO-03`.
- Un lote existe solo si su número está entre 01 y la capacidad de su tipo. Con capacidad 2, `SUV-03` no existe, aunque la matriz tenga esa columna.
- Para salir, el usuario teclea el código del lote. Se rechaza si el código no tiene el formato correcto, si el lote no existe o si el lote está libre. El formato incorrecto y el lote inexistente pueden compartir el mismo mensaje; el lote libre tiene su propio mensaje.
- Cuando un vehículo sale, su lote queda libre y el siguiente vehículo de ese tipo puede ocuparlo con el mismo código.
- Las mayúsculas y minúsculas no se distinguen: `suv`, `Suv` y `SUV` son el mismo tipo, y `suv-01` y `SUV-01` son el mismo lote.
- Un tipo que no existe en el catálogo se rechaza, y el programa muestra los tipos válidos.
- El programa no compara contra textos fijos como `"SUV"` fuera del catálogo de tipos: todo se recorre con el catálogo y con constantes. Esto es lo que permite ampliar el programa (equipos 1 y 2, sección 2.5).
- Los datos se guardan en registros, arreglos y la matriz. No se usan variables globales, arreglos paralelos ni `vector`.
- Toda entrada por teclado se lee con las funciones de `utilerias.h`.
- Los textos que imprime el programa van sin acentos ni "ñ".

### 2.2 Módulos

| # | Módulo | Qué hace | Temas que debe demostrar |
| --- | --- | --- | --- |
| 1 | Catálogo de tipos | Inicializa los tipos con su capacidad, busca un tipo por nombre y muestra los tipos válidos | Arreglo de registros, cadenas, apuntadores |
| 2 | Registro de entrada | Valida el tipo, busca el primer cajón libre, lo ocupa y entrega el código del lote | Matriz, apuntadores, paso por referencia |
| 3 | Registro de salida | Recibe el código del lote, obtiene su cajón, rechaza si está libre y lo libera | Apuntadores, matriz |
| 4 | Códigos de lote | Arma el código a partir de la fila y la columna, y convierte un código en su cajón | Manipulación de cadenas, apuntadores, funciones |
| 5 | Mapa del estacionamiento | Muestra la matriz de cajones: ocupados, libres y los que no existen en cada zona | Matriz, ciclos anidados |
| 6 | Característica única | La característica asignada al equipo (sección 2.5) | Según la característica (sección 2.5) |

> **Importante:** todos los equipos entregan los seis módulos. En equipos de 5, todo el equipo es dueño del módulo 6 y decide cómo organizarse.

> **Importante:** los módulos 2 y 3 usan las funciones de los módulos 1 y 4. Pónganse de acuerdo desde el inicio en cómo se llaman esas funciones y qué reciben y devuelven, para que cada quien pueda avanzar en paralelo. Anótenlo en la sección 6 del README.

### 2.3 Integración

El programa principal muestra un menú que se repite hasta elegir "Salir". Si el usuario teclea una opción que no existe, avisa y vuelve a mostrar el menú. Cada equipo agrega las opciones que necesite su característica única.

La característica única no modifica los módulos 1 a 5: se conecta desde `main.cpp`, en los puntos marcados con `CONEXION`. Para que esto funcione, las funciones principales de entrada y de salida devuelven un apuntador al cajón que usaron, o `nullptr` si hubo un rechazo, y al salir el cajón conserva sus datos.

Ejemplo del menú base:

```
1. Registrar entrada
2. Registrar salida
3. Mostrar mapa
4. Salir
Opcion:
```

### 2.4 Escenario obligatorio

El escenario se ejecuta completo y se copia su salida en el README (sección 4.3). En la exposición solo se muestran los pasos marcados con ★, porque el tiempo es limitado.

1. Mostrar el mapa con el estacionamiento vacío.
2. Intentar registrar un tipo que no existe (rechazo). ★
3. Registrar dos `SUV` y uno más (rechazo por zona llena). El equipo 2 registra tres `SUV` y uno más. ★
4. Registrar un `SEDAN` y un `COMPACTO`.
5. Mostrar el mapa. ★
6. Registrar la salida de `suv-01`, en minúsculas. ★
7. Intentar sacar de nuevo `SUV-01` (rechazo por lote libre).
8. Intentar sacar `SUV-09` (rechazo por lote inexistente) y `SUV01` (rechazo por formato).
9. Registrar un `SUV` nuevo: ocupa de nuevo `SUV-01`. ★
10. Mostrar el mapa.
11. Ejecutar los pasos de la característica única del equipo (sección 2.5). ★
12. Teclear una opción de menú inexistente (rechazo) y salir.

### 2.5 Característica única por equipo

Cada equipo entrega **su propia versión** del simulador: el programa base más los requerimientos de su característica. Parte del trabajo es entender esos requerimientos, decidir qué cambia en el diseño (registros, constantes, funciones) e implementarlos sin romper el programa base.

Las cinco características tienen el mismo patrón: una **acción** que ocurre mientras el programa corre y un **resultado** que se muestra al usuario.

| Equipo | Característica | Acción | Resultado | Conexión en `main.cpp` |
| --- | --- | --- | --- | --- |
| 1 | Nuevos tipos de vehículo | Agrega el tipo `MOTO` y valida el catálogo al iniciar | Mensaje de error si el catálogo es inválido | Al iniciar |
| 2 | Incrementar la capacidad | Amplía las zonas y avisa cuando una zona se llena | Resumen de saturación al salir | Después de una entrada y antes de terminar |
| 3 | Tiempo de estancia | Muestra la hora de entrada y de salida, y los segundos dentro | Resumen de estancias al salir | Después de una entrada, de una salida y antes de terminar |
| 4 |  Ticket de salida | Imprime un ticket con folio y tarifa | Resumen de tickets al salir | Después de una salida y antes de terminar|
| 5 | Reporte de ocupación | Opción nueva del menú | Lista de lotes ocupados y tabla de espacio por tipo | Opción nueva del menú |

#### Equipo 1. Nuevos tipos de vehículo

Su versión agrega el tipo `MOTO` con capacidad 2, cambiando solo `include/estacionamiento.h`. Si para lograrlo tienen que modificar un módulo, el programa no está bien generalizado: corríjanlo.

Como agregar tipos a mano puede introducir errores, al iniciar el programa valida el catálogo antes de mostrar el menú:

- Ningún nombre está vacío ni repetido.
- Los nombres solo tienen letras mayúsculas, sin espacios ni números.
- Cada capacidad está entre 1 y `MAX_CAJONES`.

Si encuentra un error, lo describe y el programa termina sin mostrar el menú. Si encuentra varios, los muestra todos.

```
ERROR EN EL CATALOGO: el tipo SUV esta repetido.
ERROR EN EL CATALOGO: la capacidad de MOTO debe estar entre 1 y 3.
El programa no puede iniciar. Corrija el catalogo en estacionamiento.h.
```

En el README copian la salida de dos pruebas con un catálogo inválido: un nombre repetido y una capacidad fuera de rango. Después regresan el catálogo a los valores correctos.

En la exposición: registrar dos motos y una tercera (rechazo por zona llena), mostrar el mapa y mostrar en el código la validación y las líneas de `estacionamiento.h` que cambiaron.

#### Equipo 2. Incrementar la capacidad

Su versión amplía cada zona en un cajón: `SUV` 3, `SEDAN` 3 y `COMPACTO` 4, cambiando solo `include/estacionamiento.h`. Si para lograrlo tienen que modificar un módulo, el programa no está bien generalizado: corríjanlo.

Para saber cuándo conviene ampliar, el programa vigila la saturación:

- Después de cada entrada, si la zona quedó llena, avisa.
- Al elegir "Salir", antes de terminar, imprime cuántas veces se llenó cada zona y recomienda ampliar las que se llenaron al menos una vez.

```
AVISO: la zona SUV se lleno.
```

```
--- RESUMEN DE SATURACION ---
TIPO        VECES LLENA
SUV                   2
SEDAN                 0
COMPACTO              1
Se recomienda ampliar: SUV, COMPACTO
```

Cada entrada que deja una zona llena cuenta como una vez: si una zona se llena, se libera un lugar y se vuelve a llenar, cuenta dos veces. Si ninguna zona se llenó, la última línea dice `Ninguna zona se lleno.`

Con la capacidad nueva, el paso 3 del escenario cambia a "registrar tres `SUV` y uno más (rechazo por zona llena)".

En la exposición: llenar la zona `SUV` (aviso), intentar un cuarto (rechazo), mostrar el mapa con la columna 4 y salir para mostrar el resumen.

#### Equipo 3. Tiempo de estancia

Al entrar, el programa guarda la hora real de la computadora y la muestra. Al salir, muestra la hora de entrada, la de salida y cuántos segundos estuvo el vehículo dentro. Las horas se muestran en formato `HH:MM:SS`.

```
Entrada registrada.
Tipo: SUV
Codigo del lote: SUV-01
Hora de entrada: 10:15:32
```

```
Salida registrada.
Lote liberado: SUV-01
Hora de entrada: 10:15:32
Hora de salida: 10:15:44
Tiempo en el estacionamiento: 12 segundos
```

Al elegir "Salir", antes de terminar, el programa imprime un resumen: cuántas salidas hubo, la estancia más larga con su lote y la estancia promedio, en segundos con un decimal. Si dos estancias empatan como la más larga, se muestra la primera. Si no hubo salidas, lo indica.

```
--- RESUMEN DE ESTANCIAS ---
Salidas registradas: 3
Estancia mas larga: 25 segundos (SUV-01)
Estancia promedio: 15.3 segundos
```

```
--- RESUMEN DE ESTANCIAS ---
No hubo salidas registradas.
```

> **Nota de C++:** la librería `<ctime>` permite leer la hora de la computadora. `time(nullptr)` devuelve la hora actual como un número de segundos, de tipo `time_t`. `difftime(final, inicio)` devuelve los segundos que pasaron entre dos horas, como `double`.

```cpp
#include <ctime>

time_t entrada = time(nullptr);   // al registrar la entrada
// ... pasa el tiempo ...
time_t salida = time(nullptr);    // al registrar la salida
double segundos = difftime(salida, entrada);
```

> **Nota de C++:** para mostrar una hora como texto `HH:MM:SS`, `localtime` convierte un `time_t` en la fecha y hora de la computadora, y devuelve un **apuntador** a un registro de tipo `tm`. `strftime` escribe ese registro como texto, con el formato que le indiques.

```cpp
char texto[9];                              // "HH:MM:SS" mide 8 caracteres, mas el fin de texto
tm* hora = localtime(&entrada);             // apuntador al registro con la hora
strftime(texto, sizeof(texto), "%H:%M:%S", hora);
std::cout << "Hora de entrada: " << texto << std::endl;
```

> **Nota de C++:** para mostrar el promedio con un decimal, usa `fixed` y `setprecision(1)` de `<iomanip>`.

En la exposición: registrar dos entradas, esperar unos segundos, registrar sus salidas y salir del programa para mostrar el resumen.

#### Equipo 4. Ticket de salida

Cada tipo de vehículo tiene una tarifa fija: `SUV` $40, `SEDAN` $30 y `COMPACTO` $20. Al registrar una salida, el programa imprime un ticket con un folio consecutivo que empieza en 0001 y nunca se repite durante la ejecución.

```
================================
  ESTACIONAMIENTO LA SALLE
  TICKET DE SALIDA
================================
Folio:   0001
Lote:    SUV-01
Tipo:    SUV
Tarifa:  $40
================================
  Gracias por su visita
================================
```

Al elegir "Salir", antes de terminar, el programa imprime cuántos tickets se emitieron y el total cobrado. Si no hubo salidas, muestra 0 tickets y $0.

```
--- RESUMEN DE TICKETS ---
Tickets emitidos: 3
Total cobrado: $110
```

> **Nota de C++:** para imprimir el folio con 4 dígitos, usa `setfill('0')` con `setw(4)`, y después regresa el relleno a espacios con `setfill(' ')`, para no afectar lo que imprimas después.

En la exposición: registrar dos salidas de tipos distintos, mostrar que el folio avanza y que cada ticket tiene la tarifa de su tipo, y salir para mostrar el resumen.

#### Equipo 5. Reporte de ocupación

El mapa base indica **dónde** hay lugar. El reporte indica **quién** está dentro y **cuánto** espacio queda. Tiene dos partes: la lista de lotes ocupados, recorriendo la matriz por tipo y por cajón, y una tabla con capacidad, ocupados, disponibles y porcentaje de ocupación por tipo, con un total al final. Si no hay vehículos, la lista lo indica.

```
--- VEHICULOS DENTRO ---
LOTE          TIPO
SUV-01        SUV
SUV-02        SUV
SEDAN-01      SEDAN

--- ESPACIO POR TIPO ---
TIPO        CAPACIDAD  OCUPADOS  DISPONIBLES  OCUPACION
SUV                 2         2            0       100%
SEDAN               2         1            1        50%
COMPACTO            3         0            3         0%
TOTAL               7         3            4        42%
```

> **Nota de C++:** si divides dos `int`, C++ descarta los decimales: `1 / 2` da `0`. Por eso el porcentaje se calcula multiplicando primero por 100: `ocupados * 100 / capacidad`. El resultado es un entero sin decimales y sin redondear: 3 de 7 es 42%.

En la exposición: registrar vehículos de dos tipos, mostrar el reporte, registrar una salida y mostrarlo otra vez.

### 2.6 Formato de los reportes

Los reportes base deben cumplir **fielmente** estos ejemplos. Los reportes de la característica única pueden cambiar de diseño, siempre que muestren todos los datos de la sección 2.5. El menú, las preguntas y los mensajes de rechazo son libres, siempre que sean claros.

**Entrada registrada:**

```
Entrada registrada.
Tipo: SUV
Codigo del lote: SUV-01
```

**Salida registrada:**

```
Salida registrada.
Lote liberado: SUV-01
```

**Mapa del estacionamiento.** `X` es un cajón ocupado, `.` uno libre y `-` un cajón que no existe en esa zona, porque su capacidad es menor que `MAX_CAJONES`. Todas las filas muestran `MAX_CAJONES` columnas. La columna `TIPO` mide 12 caracteres, alineada a la izquierda, y cada cajón 3, alineado a la derecha.

```
--- MAPA DEL ESTACIONAMIENTO ---
TIPO          1  2  3
SUV           X  X  -
SEDAN         X  .  -
COMPACTO      .  .  .

X: ocupado   .: libre   -: no existe
```

> **Nota de C++:** `setw(n)` de `<iomanip>` reserva `n` espacios para el siguiente dato, `left` lo alinea a la izquierda y `right` a la derecha. `left` y `right` siguen activos hasta que los cambies; `setw` solo aplica al siguiente dato.

> **Nota de C++:** para armar el número del cajón con dos dígitos, construye el texto con `to_string` y agrega un `0` al inicio cuando el número es menor que 10.

### 2.7 Estructuras de datos obligatorias

Este proyecto evalúa el buen uso de las estructuras de datos. Cumplir la salida no es suficiente: la solución debe usar las estructuras indicadas.

| Estructura | Uso obligatorio | Dónde |
| --- | --- | --- |
| Registros (TDA) | Modelar al menos `TipoVehiculo`, `Cajon` y `Estacionamiento` como `struct`. En el README se identifican sus datos y sus operaciones | Bloque 0 |
| Arreglo de registros | El catálogo es un arreglo de `TipoVehiculo` de tamaño `NUM_TIPOS` | Bloque 0, módulo 1 |
| Matriz | Los cajones son una matriz de `Cajon` de `NUM_TIPOS` x `MAX_CAJONES`. La fila es la posición del tipo en el catálogo y la columna es el número de cajón menos 1 | Bloque 0, módulos 2, 3 y 5 |
| Apuntadores | La búsqueda de un tipo devuelve un apuntador al `TipoVehiculo`, o `nullptr` si no existe | Módulo 1 |
| Apuntadores | La búsqueda del primer cajón libre devuelve un apuntador al `Cajon`, o `nullptr` si la zona está llena. La entrada ocupa el cajón a través de ese apuntador | Módulo 2 |
| Apuntadores | La conversión de un código de lote devuelve un apuntador al `Cajon`, o `nullptr` si el código no es válido. La salida libera el cajón a través de ese apuntador | Módulos 3 y 4 |
| Apuntadores | La característica única recibe al menos un dato por apuntador | Módulo 6 |

Todos los datos del programa viven en una sola variable de tipo `Estacionamiento`, declarada en `main` y pasada por referencia a cada módulo. Así no hay variables globales.

Los registros del repositorio base están **incompletos a propósito**: traen lo mínimo para empezar y comentarios con pistas. Parte del trabajo es descubrir qué datos les faltan para resolver su módulo y su característica única, y agregarlos.

Cada integrante debe poder explicar por qué se usa cada estructura y cómo la usa su módulo.

### 2.8 Dónde se usa cada tema del semestre

Esta tabla te ayuda a ubicar en qué parte del código aplicas cada tema. Úsala al diseñar tu receta.

| Tema | Dónde aparece en este proyecto |
| --- | --- |
| Constantes | `NUM_TIPOS`, `MAX_CAJONES` y el catálogo inicial. Fuera de `estacionamiento.h`, nunca escribas capacidades, tarifas ni tamaños como números sueltos |
| Variables y tipos de datos | Campos de cada `struct`: `string` para nombres y códigos, `int` para capacidades, tarifas y folios, `bool` para saber si un cajón está ocupado, `time_t` para la hora |
| Condicionales | Validar el tipo, detectar zona llena, rechazar códigos inválidos, opciones del menú |
| Ciclos | Recorrer el catálogo, buscar el primer cajón libre, repetir el menú |
| Ciclos anidados | Recorrer la matriz completa: imprimir el mapa, armar el reporte |
| Arreglos | Catálogo de tipos |
| Matrices | Cajones del estacionamiento |
| Cadenas | Convertir a mayúsculas, armar el código del lote (`SUV` + `-` + `01`), separar un código en tipo y número |
| Registros (`struct`) | `TipoVehiculo`, `Cajon`, `Estacionamiento` |
| Apuntadores | Resultado de cada búsqueda: tipo, cajón libre y cajón de un código. `nullptr` significa "no existe" |
| Funciones | Cada tarea con una sola responsabilidad: buscar, validar, convertir, registrar |
| Procedimientos (`void`) | Imprimir el mapa, el ticket o un reporte |
| Paso por valor | Datos pequeños que la función solo lee, como una fila o una columna |
| Paso por referencia | El `Estacionamiento`, cuando la función lo modifica. Con `const &` cuando solo lo lee |
| Librerías (`.h`) | Un archivo `.h` por módulo, más `estacionamiento.h` y `utilerias.h`. También librerías estándar como `<ctime>` e `<iomanip>` |
| Código reutilizable | Las funciones del módulo 4 las usan los módulos 2 y 3, y las búsquedas las usa la característica única |
| Generalización | Todo se recorre con `NUM_TIPOS` y la capacidad de cada tipo, no con valores fijos. Por eso el equipo 1 agrega un tipo y el equipo 2 amplía la capacidad cambiando solo `estacionamiento.h` |
| Análisis de programas | La receta de cada módulo, su prueba a mano y la corrida del escenario |

## 3. Módulos y responsables

### 3.1 Bloques

| Bloque | Responsable | Contenido |
| --- | --- | --- |
| 0 | Equipo | Registros, constantes y funciones comunes en `include/estacionamiento.h` |
| 1 a 5 | Un integrante por módulo | Módulos 1 a 5 |
| 6 | Un integrante en equipos de 6; todo el equipo en equipos de 5 | Característica única |
| 7 | Equipo | Menú e integración en `src/main.cpp` |

### 3.2 Contrato mínimo del módulo

Tu módulo debe cumplir todo lo siguiente. Cómo lo cumples es decisión tuya, y debes poder justificarla.

1. Vive en el archivo `.h` de tu módulo dentro de `include`, que solo tú modificas. El archivo trae preguntas y pistas para tu receta; las funciones las diseñas y escribes tú.
2. Tu archivo inicia con `#pragma once`.
3. Tiene al menos dos funciones propias, cada una con una sola tarea.
4. Recibe sus datos por parámetros, con el tipo de paso correcto.
5. Usa los registros del equipo.
6. Usa al menos un ciclo. Quedan exentos el módulo 3, que obtiene el cajón con el módulo 4, y la característica única de los equipos 3 y 4, que trabajan con acumuladores.
7. Usa constantes con nombre, en lugar de escribir valores fijos.
8. No compara contra nombres de tipo escritos en el código, como `"SUV"`.
9. Reutiliza las funciones de `utilerias.h`, `estacionamiento.h` y de otros módulos cuando le sirvan, sin duplicar lógica.
10. Maneja al menos un caso de rechazo, con un mensaje claro. Quedan exentos el módulo 5 y la característica única de los equipos 2 a 5, que no piden datos al usuario; en su lugar, manejan el caso sin datos que indica la sección 2.5 (ninguna zona llena, sin salidas, sin tickets o sin vehículos).
11. Demuestra los temas asignados en la sección 2.2 y usa las estructuras obligatorias de la sección 2.7.
12. Tiene su receta en pseudocódigo, escrita por ti antes de programar.

### 3.3 Bloques de equipo

- **Base común (bloque 0):** el repositorio base trae los registros incompletos y las constantes. El equipo completa los registros y escribe ahí las funciones que varios módulos comparten.
- **Integración (bloque 7):** el equipo escribe el menú en `src/main.cpp`, conecta todos los módulos y conecta la característica única en los puntos marcados con `CONEXION`.
- **Característica única en equipos de 5:** su código vive en `include/caracteristica.h` y su documentación en `docs/modulo_6/modulo.md`. Ambos son archivos de equipo.

Los archivos de equipo deben tener aportaciones de todos los integrantes.

## 4. Entregables

| Entregable | Responsable | Ubicación |
| --- | --- | --- |
| Registros y funciones comunes | Equipo | `include/estacionamiento.h` |
| Menú e integración | Equipo | `src/main.cpp` |
| README del equipo | Equipo | `README.md` |
| Presentación del tema académico | Equipo | Carpeta `demo/`, en PowerPoint o PDF |
| Código del módulo | Cada integrante | Archivo `.h` propio en `include` |
| Documentación, receta y reflexión | Cada integrante | `docs/<matrícula>/modulo.md` |
| Documentación de la característica única (equipos de 5) | Equipo | `docs/modulo_6/modulo.md` |

### 4.1 Documentación individual

Copia `docs/PLANTILLA_MODULO.md` a `docs/<matrícula>/modulo.md` y llena: autor, propósito, entradas y salidas, receta y reflexión sobre lo aprendido en el semestre. No modifiques la plantilla original.

### 4.2 Tema académico

Cada equipo expone un tema del semestre en **máximo 3 minutos**, apoyado en una presentación breve en PowerPoint o PDF que se sube a la carpeta `demo/`.

El objetivo no es dar una clase sobre el tema, sino explicar **por qué aprenderlo es importante para su desarrollo** y cómo les va a servir más adelante, no solo en este semestre. Respondan las preguntas de su tema desde su propia experiencia, con al menos un ejemplo concreto de lo que vivieron en el semestre.

| Equipo | Tema | Preguntas guía |
| --- | --- | --- |
| 1 | Herramientas de desarrollo de software: VSCode y GitHub | ¿Por qué es importante usar un editor de código y un manejador de versiones como GitHub? ¿Qué beneficios encontraron a lo largo del semestre al usarlos? |
| 2 | Uso de la inteligencia artificial para profundizar el aprendizaje | Como estudiantes, ¿qué beneficios les da la IA cuando la usan como herramienta de consulta? ¿Cuál fue su experiencia a lo largo del semestre al usarla desde esta perspectiva? |
| 3 | Diseño de programas: pensar antes de programar | ¿Por qué es importante pensar la solución antes de escribir el programa? ¿Qué es una receta y qué semejanza tiene con la vida real? |
| 4 | Características generales de C++ | ¿Por qué C++ es un lenguaje ideal para aprender a programar? ¿Qué se puede hacer con este lenguaje? ¿Por qué es importante en Mecatrónica? |
| 5 | Código reutilizable | ¿Qué es el código reutilizable, qué ventajas da y cómo les beneficia al escribir programas para sus dispositivos? |

Aclaraciones por tema:

- **Equipo 2.** Hablen de la IA como herramienta de consulta: para entender un tema, un error del compilador o una duda, no para que escriba el código por ustedes. Si la usaron poco durante el semestre, digan honestamente por qué y cómo la usarían de ahora en adelante; esa también es una respuesta válida. No inventen una experiencia que no tuvieron.
- **Equipo 4.** Para "¿qué se puede hacer con este lenguaje?", no hagan una lista de todos sus usos. Respondan con lo que ustedes hicieron con C++ este semestre y con lo que les gustaría hacer después en su carrera.
- **Equipo 5.** En el curso no programaron dispositivos, así que la última parte se responde pensando en el futuro: cómo aplicarían lo aprendido en este proyecto al programar, por ejemplo, un microcontrolador, un sensor o un robot en Mecatrónica. Partan de un ejemplo de código reutilizable de su propio proyecto.

### 4.3 Corrida del escenario

El equipo ejecuta el escenario obligatorio completo (sección 2.4) y copia en el README la salida de la terminal. Esa corrida es la evidencia de que el programa cumple todas las reglas. Se hace con la versión del equipo, con su característica incluida.

## 5. Repositorio base

Enlace: https://github.com/narizwallace/ulsa_ime_1_dp_semestral_estacionamiento

Un solo integrante del equipo hace fork del repositorio base. Es un punto de partida: cada módulo tiene su archivo con preguntas y pistas, pero sin funciones; las diseña y escribe su responsable. No se parte del código del primer parcial, porque usaba `vector` y no tenía matriz ni registros.

| Archivo | Contenido |
| --- | --- |
| `PROYECTO.md` | Esta guía |
| `README.md` | Plantilla del equipo |
| `include/estacionamiento.h` | Constantes, catálogo inicial y registros incompletos, con pistas |
| `include/utilerias.h` | `leerEntero`, `leerCadena` y `aMayusculas`, ya implementadas |
| `include/catalogo.h`, `entrada.h`, `salida.h`, `codigos_lote.h`, `mapa.h` | Archivos de los módulos 1 a 5, con preguntas y pistas |
| `include/caracteristica.h` | Archivo del módulo 6, con una guía para cada equipo |
| `src/main.cpp` | Esqueleto que compila, con los puntos de conexión y los pasos del escenario como comentarios |
| `docs/PLANTILLA_MODULO.md` | Plantilla de la documentación individual |
| `demo/README.md` | Guía para preparar la exposición |
| `.gitignore` | Ignora el ejecutable y archivos del sistema |
| `.vscode/` | Configuración del editor |

Todos los archivos `.h` van en la carpeta `include` y contienen sus funciones completas, igual que `utilerias.h`. La carpeta `src` contiene solo `main.cpp`. Para incluir un archivo se escribe solo su nombre:

```cpp
#include "estacionamiento.h"
```

Para compilar, desde la carpeta del proyecto:

```
g++ -Wall -Wextra -std=c++17 -Iinclude src/main.cpp -o estacionamiento
```

Para ejecutar en macOS:

```
./estacionamiento
```

Para ejecutar en Windows:

```
.\estacionamiento.exe
```

## 6. Colaboración en GitHub

- Quien hizo el fork invita a los demás como colaboradores, y todos trabajan en ese repositorio.
- Cada quien hace commits desde su propia cuenta, con nombre y correo configurados.
- Los archivos de un módulo individual solo los modifica su responsable. En equipos de 5, la característica única la modifica todo el equipo.
- Se esperan al menos 8 commits por integrante. Lo más importante es que sean significativos: cada uno debe representar una contribución real y tener un mensaje claro.
- La autoría se revisa con git-fame.

> **Importante:** un módulo sin commits de su responsable no recibe la calificación individual.

## 7. Revisión de avance y entrega

### 7.1 Revisión del jueves 3 de diciembre

En clase se revisa el avance de cada equipo, para darles retroalimentación antes de la entrega. Deben llevar:

- Los módulos 1 a 5 compilando e integrados en el menú.
- La característica única iniciada.
- Las recetas de cada módulo escritas.

### 7.2 Entrega

- Fecha límite: sábado 5 de diciembre, 11:59 PM.
- Cada integrante entrega en Classroom, de forma individual, el enlace al repositorio del equipo.
- No se aceptan entregas a destiempo.

> **Importante:** si el repositorio tiene commits posteriores a la fecha límite, solamente se evaluará lo entregado dentro del tiempo permitido.

> **Importante:** quien no entregue su enlace a tiempo pierde 10 puntos de su evaluación individual.

## 8. Exposición

La exposición es el lunes 7 de diciembre, dura como máximo 10 minutos por equipo y se presenta ante autoridades académicas.

1. **Tema académico** (máximo 3 minutos): el tema asignado, con su presentación de la carpeta `demo/`.
2. **Demostración** (máximo 7 minutos): ejecutar los pasos ★ del escenario y la característica única, y mostrar en el código dónde se implementó.

- El equipo decide quién presenta. Los demás integrantes se mantienen como apoyo, por si hay preguntas sobre su módulo.
- El programa ya debe estar compilado y abierto antes de empezar, igual que la presentación. Ensayen con cronómetro.

## 9. Evaluación

| Individual (60) | Puntos | Equipo (40) | Puntos |
| --- | --- | --- | --- |
| Código del módulo y buenas prácticas | 40 | Característica única | 15 |
| Documentación y receta | 20 | Integración: escenario completo y formato de reportes | 10 |
| | | Exposición: tema académico y demostración | 10 |
| | | README y corrida del escenario | 5 |

Las estructuras de datos son parte central de la evaluación:

- Un módulo que funcione, pero no use su estructura obligatoria de la sección 2.7, recibe máximo 28 de 40 puntos en código.
- Si la solución no usa registros, matriz y apuntadores como pide la sección 2.7, el equipo recibe máximo 5 de 10 puntos en integración.
- Si el equipo no identifica sus TDA en el README, se le restan 5 puntos de su evaluación de equipo.

## 10. Criterios de aceptación

- [ ] El programa compila sin errores ni advertencias con el comando de la sección 5.
- [ ] El escenario obligatorio se ejecuta completo, con todos sus rechazos, y su salida está en el README.
- [ ] Los reportes base cumplen fielmente el formato.
- [ ] La característica única funciona y muestra todos los datos de la sección 2.5.
- [ ] Los equipos 1 y 2 lograron su cambio modificando solo `estacionamiento.h`, sin tocar los módulos.
- [ ] La solución usa registros, la matriz y los apuntadores como pide la sección 2.7.
- [ ] Cada módulo cumple los 12 puntos del contrato.
- [ ] No hay variables globales, arreglos paralelos ni `vector`.
- [ ] Ningún módulo compara contra nombres de tipo escritos en el código.
- [ ] Cada integrante tiene al menos 8 commits significativos.
- [ ] Están la documentación, la receta y la reflexión de cada integrante.
- [ ] En equipos de 5, está la documentación de la característica única en `docs/modulo_6/modulo.md`.
- [ ] La presentación del tema académico está en la carpeta `demo/`.
- [ ] El README está completo.
- [ ] Cada integrante entregó el enlace en Classroom.
