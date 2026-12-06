# Proyecto Semestral: Simulador de Acceso a Estacionamiento

> **Importante:** este README es del equipo y debe tener aportaciones de todos los integrantes. La guía completa está en [`PROYECTO.md`](PROYECTO.md).

## 1. Equipo

**Número de equipo:** [4]  
**Característica única:** [Ticket de salida]  
**Tema académico:** [Caracteristicas Generales de C++]

## 2. Integrantes

| Módulo | Matrícula | Nombre | Usuario de GitHub | Tema |
| --- | --- | --- | --- | --- |
| 1 | [26162] | [Nathaly Valdes] | [nathalyvaldes-droid] | Catálogo de tipos |
| 2 | [26110] | [Lucia Tavares] | [luciatavarespinosa] | Registro de entrada |
| 3 | [26082] | [Marian Reynoso] | [marianreynoso-boop] | Registro de salida |
| 4 | [26164] | [Maximiliano Muñoz] | [MaximilianoM08] | Códigos de lote |
| 5 | [26078] | [Gilberto Cantu] | [CantuGP11] | Mapa del estacionamiento |
| 6 | [26146] | [Oliver Lopez] | [oliverlopez-svg] | Característica única |

> **Nota:** en los equipos de 5 integrantes, todos contribuyen al módulo 6. En esa fila escriban "Todo el equipo".

## 3. Opciones del menú

Escriban las opciones del menú en el orden en que aparecen en el programa.

1. Registrar entrada
2. Registrar salida
3. Mostrar mapa
4. Salir

## 4. Cómo compilar y ejecutar

Desde la carpeta del proyecto:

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

## 5. Tipos de datos abstractos (TDA)

Describan cada registro (`struct`) del proyecto: qué datos guarda, qué operaciones tiene y por qué. Incluyan los datos que agregaron a los registros del repositorio base y para qué los necesitaron.

[Inserta aquí tu respuesta]

## 6. Funciones compartidas

Escriban las funciones que usan varios módulos (por ejemplo, las del módulo 4): cómo se llaman, qué reciben, qué devuelven y qué módulos las usan.

inline Cajon* buscarCajon(Estacionamiento& est, const std::string& codigo)
Esta función está en el módulo 4 y la usa el módulo 3 también, lo que recibe es el estacionamiento y también el código de carro, lo que devuelve es un apuntador al cajón que se encuentra y si el código no es válido devuelve un nullptr
inline std::string armarCodigoLote(const Estacionamiento& est, int fila, int columna)
Esta función está en el módulo 4 y la usa el módulo 2 también, lo que recibe es el estacionamiento, la fila y la columna donde está el cajón y lo que devuelve es el código de carro

## 7. Característica única

**¿Qué hace su característica y cómo se usa en el programa?**

Emite un ticket al salir un vehículo con folio consecutivo de 4 dígitos (empezando en 0001), código de lote, tipo de vehículo y tarifa correspondiente, actualizando el contador de tickets emitidos, el total cobrado y el siguiente folio. Al salir del programa muestra el resumen con el total de tickets emitidos y el monto total cobrado (o 0 tickets y $0 si no hubo salidas).

**¿En qué archivos está su código y en qué punto de conexión de `main.cpp` se llama?**

El código está en include/caracteristica.h y usa las estructuras y campos definidos en include/estacionamiento.h. 
En src/main.cpp se conecta en dos puntos: al completar una salida válida (llamando a la emisión del ticket con el cajón liberado y su índice de tipo) y al seleccionar la opción de salir del programa (llamando al resumen de tickets). 

**¿Qué cambió en el diseño para cumplir los requerimientos de su característica (registros, constantes, funciones)?** Los equipos 1 y 2 expliquen también qué líneas de `estacionamiento.h` cambiaron y por qué no tuvieron que tocar ningún módulo.

En TipoVehiculo: se agregó int tarifa y sus valores iniciales en CATALOGO_INICIAL (40, 30, 20).
En Cajon: se agregó std::string codigo para conservar el código del lote (como SUV-01).
En Estacionamiento: se agregaron siguienteFolio, ticketsEmitidos y totalCobrado para llevar el consecutivo y los acumulados de toda la ejecución.
Se implementaron las funciones del módulo en include/caracteristica.h (formateo de folio a 4 dígitos, emisión de ticket de salida y resumen final). 

**Pruebas de la característica.** El equipo 1 copia aquí la salida de sus dos pruebas con un catálogo inválido. Los demás equipos copian la salida de una corrida donde se vea su característica.



## 8. Corrida del escenario

Copien aquí la salida completa de la terminal al ejecutar el escenario obligatorio (sección 2.4 de `PROYECTO.md`). Los equipos 1 y 2 copian la corrida del programa base, antes de su cambio.

```
1. Registrar entrada
2. Registrar salida
3. Mostrar mapa
4. Salir
Opcion: 1
Tipo de vehiculo: camion
Tipo de vehiculo no valido.
Tipos validos: SUV, SEDAN, COMPACTO

1. Registrar entrada
2. Registrar salida
3. Mostrar mapa
4. Salir
Opcion: 1
Tipo de vehiculo: suv
Entrada registrada.
Tipo: SUV
Codigo del lote: SUV-01

1. Registrar entrada
2. Registrar salida
3. Mostrar mapa
4. Salir
Opcion: 1
Tipo de vehiculo: SUV
Entrada registrada.
Tipo: SUV
Codigo del lote: SUV-02

1. Registrar entrada
2. Registrar salida
3. Mostrar mapa
4. Salir
Opcion: 1
Tipo de vehiculo: SUV
Zona llena: no hay cajones libres para SUV.

1. Registrar entrada
2. Registrar salida
3. Mostrar mapa
4. Salir
Opcion: 3

--- MAPA DEL ESTACIONAMIENTO ---
TIPO          1  2  3
SUV           X  X  -
SEDAN         .  .  -
COMPACTO      .  .  .

X: ocupado  .: libre  -: no existe

1. Registrar entrada
2. Registrar salida
3. Mostrar mapa
4. Salir
Opcion: 2
Codigo de lote: suv-01
Salida registrada.
Lote liberado: SUV-01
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

1. Registrar entrada
2. Registrar salida
3. Mostrar mapa
4. Salir
Opcion: 1
Tipo de vehiculo: SUV
Entrada registrada.
Tipo: SUV
Codigo del lote: SUV-01

1. Registrar entrada
2. Registrar salida
3. Mostrar mapa
4. Salir
Opcion: 2
Codigo de lote: suv-02
Salida registrada.
Lote liberado: SUV-02
================================
  ESTACIONAMIENTO LA SALLE
  TICKET DE SALIDA
================================
Folio:   0002
Lote:    SUV-02
Tipo:    SUV
Tarifa:  $40
================================
  Gracias por su visita
================================

1. Registrar entrada
2. Registrar salida
3. Mostrar mapa
4. Salir
Opcion: 4
--- RESUMEN DE TICKETS ---
Tickets emitidos: 2
Total cobrado: $80
```

## 9. Receta del menú

Receta en pseudocódigo del programa principal: el menú y cómo se conecta con cada módulo y con la característica única.

```
[Declarar la variable opcion.
Mostrar el menú principal:
Registrar entrada
Registrar salida
Mostrar mapa
Salir
Solicitar al usuario que ingrese una opción
Según la opción seleccionada:

Caso 1: Registrar entrada
Llamar al módulo registrarEntrada(est)
Recibir el cajón asignado al vehículo
Finalizar el caso

Caso 2: Registrar salida
Llamar al módulo registrarSalida(est)
Recibir el cajón que se liberó
Si la salida fue válida:
Buscar la fila y columna del cajón liberado
Identificar el tipo de vehículo
Llamar a la característica única emitirTicketSalida(est, cajon, filaTipo)
Imprimir el ticket con folio y tarifa
Finalizar el caso

Caso 3: Mostrar mapa
Llamar al módulo mostrarMapa(est)
Mostrar el estado actual de los cajones del estacionamiento.
Finalizar el caso

Caso 4: Salir
Llamar a la característica única mostrarResumenTickets(est)
Mostrar el resumen de tickets registrados
Finalizar el programa

Opción no válida
Mostrar el mensaje "Opción no válida"
Repetir el menú mientras la opción sea diferente de 4

Fin

Módulo 	                ¿Qué realiza?
registrarEntrada(est)/ Registra la entrada y asigna un cajón disponible.

registrarSalida(est)/ Registra la salida y libera el cajón ocupado.

emitirTicketSalida(est, cajon, filaTipo)/ Característica única: imprime el ticket con folio y tarifa después de una salida válida.

3mostrarMapa(est)/ Muestra el mapa actualizado del estacionamiento.

mostrarResumenTickets(est)/ Característica única: presenta el resumen de tickets antes de terminar el programa.

La conexión de tu característica única se realiza en dos momentos: el ticket se imprime después de una salida válida, y el resumen de tickets se muestra cuando el usuario selecciona salir del programa.]
```

## 10. Documentación individual

Enlace a la documentación de cada integrante.

| Módulo | Documentación |
| --- | --- |
| 1 | [26162_modulo] |
| 2 | [26110_modulo.md] |
| 3 | [26082_modulo.md] |
| 4 | [26164_modulo.md] |
| 5 | [26078_modulo.md] |
| 6 | [26146_modulo.md] |

<!-- En equipos de cinco, la fila 6 enlaza a docs/modulo_6/modulo.md. -->

## 11. Exposición

**Presentación del tema académico:** [Inserta aquí el enlace al archivo en la carpeta `demo/`]

**¿Quién presenta cada parte?**

| Parte | Integrante |
| --- | --- |
| Tema académico | [Caracteristicas generales de c++] |
| Demostración | [Inserta aquí tu respuesta] |
