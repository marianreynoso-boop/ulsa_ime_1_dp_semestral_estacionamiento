# Documentación del módulo

<!--
Esta es una plantilla. NO la modifiques.
Cópiala a docs/<matrícula>/modulo.md (por ejemplo, docs/123456/modulo.md)
y llena tu copia. En equipos de cinco, el módulo 6 usa docs/modulo_6/modulo.md.
-->

## 1. Autor

**Nombre:** Marian Reynoso
**Matrícula:** 26082 
**Módulo:** Catalogo
**Archivo de código:** catalogo.h

## 2. Propósito

¿Qué hace tu módulo y para qué le sirve a quien usa el programa?

[Inserta aquí tu respuesta]

## 3. Entradas y salidas

¿Qué recibe tu módulo (parámetros y datos del teclado) y qué produce (lo que imprime o devuelve)?

[Inserta aquí tu respuesta]

## 4. Receta

Tu receta en pseudocódigo, escrita antes de programar.

```
FUNCION liberarCajon(apuntador cajon): booleano
    if cajon.ocupado es falso ENTONCES
        return falso
    END if
    cajon.ocupado <- falso
    return verdadero
END FUNCION

FUNCION registrarSalida(referencia est): apuntador a Cajon
    codigo <- leerCadena("Codigo del lote: ")
    codigo <- aMayusculas(codigo)

    cajon <- buscarCajonPorCodigo(est, codigo)   // Llama al Modulo 4

    IF cajon es nulo ENTONCES
        IMPRIMIR "Error: formato invalido o el lote no existe."
        return nulo
    END IF

    SI NO liberarCajon(cajon) ENTONCES
        IMPRIMIR "Error: el lote ya se encuentra libre."
        return nulo
    FIN SI

    IMPRIMIR "Salida registrada."
    IMPRIMIR "Lote liberado: " + codigo
    return cajon
FIN FUNCION
```

**¿Probaste tu receta a mano con los datos del escenario? ¿Qué corregiste?**

[Inserta aquí tu respuesta]

## 5. Reflexión del semestre

**¿Qué aprendiste en este proyecto?**

[Inserta aquí tu respuesta]

**De todo lo que aprendiste en el semestre, ¿qué crees que te va a servir más en tu carrera y por qué?**

[Inserta aquí tu respuesta]

**¿Qué cambiarías de tu forma de trabajar para el siguiente semestre?**

[Inserta aquí tu respuesta]
