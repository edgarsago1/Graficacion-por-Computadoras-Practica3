## Ejercicio 3: Matrices y Vectores
Para la construcción de muchos de los puntos necesarios para dibujar mi imagen se empleó el software de geogebra para graficar puntos y construir triangulos para plasmarlos facilmente mediante código.

Se siguió la estructura del repositorio [openGL3D](https://github.com/Htska/Graficacion-por-Computadoras/tree/main/openGL3D), así como la reutilización de sus diversas funciones para el despliegue, modificando y añadiendo archivos para emplear soluciones propias

El .txt necesario para cmake fue actualizado para emplear las herramientas requeridas en la práctica, como glfw y glew, las cuáles ya tengo instaladas en el sistema, por lo que no fue necesario instalar en tiempo de compilación. En dado caso de que en prácticas futuras esto sea necesario, se harán los respectivos cambios.

Se cumplió un punto extra al tener al cubo girando sobre el eje Y
### Ejecución:
En el directorio raíz del proyecto
```
cmake -B build
cmake --build build
```
Para correr el programa:
```
./build/3d
```
