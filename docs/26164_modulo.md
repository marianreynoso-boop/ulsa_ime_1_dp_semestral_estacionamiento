# Documentación del módulo

<!--
Esta es una plantilla. NO la modifiques.
Cópiala a docs/<matrícula>/modulo.md (por ejemplo, docs/123456/modulo.md)
y llena tu copia. En equipos de cinco, el módulo 6 usa docs/modulo_6/modulo.md.
-->

## 1. Autor

**Nombre:** [Maximiliano Muñoz Solís]  
**Matrícula:** [26164]  
**Módulo:** [Módulo 4: Códigos de lote]  
**Archivo de código:** [(../include/codigos_lote.h)]

## 2. Propósito

¿Qué hace tu módulo y para qué le sirve a quien usa el programa?

[Mi módulo se encarga de crear y revisar los códigos de los cajones del estacionamiento, también permite identificar a qué cajón pertenece cada código y comprobar que esté escrito correctamente, esto ayuda a que el programa pueda encontrar y organizar los espacios de estacionamiento de manera más sencilla y sin errores.]

## 3. Entradas y salidas

¿Qué recibe tu módulo (parámetros y datos del teclado) y qué produce (lo que imprime o devuelve)?

[Mi módulo recibe los datos del estacionamiento, como el tipo de cajón, la fila y la columna para poder crear un código que identifique cada espacio, también recibe un código escrito por el usuario cuando quiere buscar un cajón.
Lo que imprime es un código del cajón en texto, por ejemplo, SEDAN-01. Cuando el usuario busca un cajón, el módulo revisa si el código es válido y devuelve la información del cajón encontrado. Si el código no es correcto, muestra un mensaje de error.]

## 4. Receta

Tu receta en pseudocódigo, escrita antes de programar.

```
FUNCIÓN armarCodigoLote(estacionamiento, fila, columna)

    Obtener el nombre del tipo de vehículo utilizando la fila

    Sumar 1 a la columna para obtener el número del cajón

    Convertir el número del cajón a texto

    SI el número del cajón es menor que 10 ENTONCES
        Agregar un 0 al inicio del número
    FIN SI

    Unir el nombre del tipo, un guion y el número del cajón

    Devolver el código del cajón

FIN FUNCIÓN

FUNCIÓN buscarCajon(est, codigo)

    Convertir el código recibido a mayúsculas

    Buscar la posición del guion

    SI no existe el guion ENTONCES
        Mostrar mensaje de código no válido
        Devolver nullptr
    FIN SI

    Separar el código en dos partes:
        Obtener el tipo de vehículo
        Obtener el número del cajón

    SI el tipo o el número están vacíos ENTONCES
        Mostrar mensaje de código no válido
        Devolver nullptr
    FIN SI

    Buscar el tipo de vehículo en el catálogo

    SI el tipo de vehículo no existe ENTONCES
        Mostrar mensaje de código no válido
        Devolver nullptr
    FIN SI

    Recorrer el número del cajón carácter por carácter

        SI algún carácter no es un dígito ENTONCES
            Mostrar mensaje de código no válido
            Devolver nullptr
        FIN SI

    Convertir el número del cajón a entero

    Obtener la capacidad del tipo de vehículo encontrado

    SI el número del cajón es menor que 1 O es mayor que la capacidad del tipo ENTONCES
        Mostrar mensaje de código no válido
        Devolver nullptr
    FIN SI

    Restar 1 al número del cajón para obtener su columna

    Obtener el apuntador al cajón correspondiente de la matriz

    Devolver el apuntador al cajón

FIN FUNCIÓN
```

**¿Probaste tu receta a mano con los datos del escenario? ¿Qué corregiste?**

[Si, no corregí  nada]

## 5. Reflexión del semestre

**¿Qué aprendiste en este proyecto?**

[Aprendí a usar apuntadores porque al momento de la explicación en clase no entendí bien y en el proyecto del tercer parcial no me tocó usarlos hasta ahorita]

**De todo lo que aprendiste en el semestre, ¿qué crees que te va a servir más en tu carrera y por qué?**

[Se me hace que todo porque este semestre aprendimos las bases]

**¿Qué cambiarías de tu forma de trabajar para el siguiente semestre?**

[Organizar mejor mi tiempo y comenzar los proyectos con más anticipación para no dejar todo al final]
