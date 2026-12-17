#Brayhan rodriguez Tereso

# Preguntas del Paso 5

## ¿Qué diferencia hay entre la capacidad de cada estructura y los elementos que guardaste?
- La pila y la cola tienen capacidad fija de 3 elementos (`TAM_PILA` y `TAM_COLA`), pero en las pruebas intenté meter 5 elementos en cada una (2 más de su límite).
- La lista enlazada usa memoria dinámica (`malloc`) y no tiene un tamaño fijo predefinido como un arreglo; en la prueba guardé 1 elemento.

## ¿Qué ocurrió en cada una de las dos ejecuciones?
- Primera ejecución (sin validaciones): al no revisar límites al meter ni al sacar, agregar 5 elementos en arreglos de tamaño 3 hace que `tope` o los índices superen el tamaño del arreglo.
- Segunda ejecución (con validaciones): al validar lleno y vacío, se avisa cuando la pila o la cola están llenas al intentar meter de más y cuando están vacías al intentar sacar.