<!--
Esta es una plantilla. NO la modifiques.
Cópiala a docs/<matrícula>/modulo.md (por ejemplo, docs/123456/modulo.md)
y llena tu copia. En equipos de cinco, el módulo 6 usa docs/modulo_6/modulo.md.
-->

## 1. Autor

**Nombre:** [Lucia Tavares ]  
**Matrícula:** [26110]  
**Módulo:** [entrada.h]  
**Archivo de código:** [Inserta aquí tu respuesta]

## 2. Propósito

¿Qué hace tu módulo y para qué le sirve a quien usa el programa?

[Este módulo registra la entrada de un vehículo al estacionamiento. Pide el tipo de vehículo, revisa que exista en el catálogo, busca el primer cajón libre de su zona y lo ocupa. Al final le muestra al usuario el código del lote donde quedó. Si el tipo no existe o la zona está llena, rechaza la entrada con un mensaje claro.]

## 3. Entradas y salidas

¿Qué recibe tu módulo (parámetros y datos del teclado) y qué produce (lo que imprime o devuelve)?

[Entradas:
- El `Estacionamiento`, por referencia, porque la función modifica el cajón que ocupa.
- El tipo de vehículo, que el usuario teclea.

Salidas:
- Imprime "Entrada registrada.", el tipo y el código del lote.
-En un rechazo imprime un mensaje (tipo no válido con la lista de tipos, o zona llena).
- Devuelve un apuntador al `Cajon` ocupado, o `nullptr` si hubo rechazo. Así `main.cpp` puede conectar la característica única]

## 4. Receta

Tu receta en pseudocódigo, escrita antes de programar.

```
[FUNCION buscarCajonLibre (Estacionamiento, fila)

1. Obtener la capacidad del tipo que esta en la fila

2. Poner columna en 0

3. MIENTRAS columna sea menor que la capacidad HACER

4. Si el cajon de la fila y la columna esta libre, devolver su apuntador

5. Sumar 1 a columna

6. FIN MIENTRAS

7. Devolver nullptr, porque la zona esta llena


FUNCION registrarEntrada (Estacionamiento)

1. Pedir al usuario el tipo de vehiculo

2. Leer tipo y pasarlo a mayusculas

3. Buscar el tipo en el catalogo (modulo 1)

4. Si el tipo no existe, mostrar mensaje de tipo no valido, mostrar los tipos validos y devolver nullptr

5. Calcular la fila del tipo (posicion del tipo en el catalogo)

6. Buscar el primer cajon libre de esa fila

7. Si no hay cajon libre, mostrar mensaje de zona llena y devolver nullptr

8. Marcar el cajon como ocupado

9. Calcular la columna del cajon dentro de su fila

10. Armar el codigo del lote con la fila y la columna (modulo 4)

11. Mostrar mensaje de entrada registrada, el tipo y el codigo del lote

12. Devolver el apuntador al cajon

]
```

**¿Probaste tu receta a mano con los datos del escenario? ¿Qué corregiste?**

[Prueba a mano (capacidad SUV =2)

- Tecleo 'moto' : el tipo no existe (paso 4), muestro los tipos validos y devuelvo 'nullptr'.
- Tecleo 'suv': fila 0, el cajon 0 esta libre, lo ocupo y muestro 'SUV-01'
-Tecleo 'suv' otra vez: el cajon 0 esta ocupado, el cajon 1 esta libre, muestro 'SUV-02'
-Tecleo 'suv' por tercera vez : la columna llega a la capacidad (2) sin encontrar cajon libre, devuelvo 'nullptr' y muestro zona llena.
-Se libera 'SUV-01' y tecleo 'suv' : el cajon 0 ya esta libre, muestro 'SUV-01' de nuevo.

Correciones
 El nombre de una funcion del modulo 1 : en registrarEntrada llamaba a mostrarTipos9est], pero VS Code marcaba el error , me marcaba indefinied y revise en catalogo.h y vi que la funcion se llama mostrar tipos validos , cambie la llamada y el error desaparecio.
 Al hacer pull en GitHub Desktop, entrada.h quedo con
   las marcas <<<<<<<, ======= y >>>>>>> y le faltaba parte de
   registrarEntrada (la fila, la columna y el return). Resolvi el conflicto
   dejando la funcion completa y compile de nuevo para confirmar que ya no
   marcaba errores.

## 5. Reflexión del semestre

**¿Qué aprendiste en este proyecto?**

[Pues a ya entender un mas los apuntadores saber como llamar correctamente las funciones ]

**De todo lo que aprendiste en el semestre, ¿qué crees que te va a servir más en tu carrera y por qué?**

[Me serviria todo ya que se me hace una parte fundamental de la carrera en si  ]

**¿Qué cambiarías de tu forma de trabajar para el siguiente semestre?**

[Poner atencion desde el inicio y poder entender las cosas un poco mas rapido]
