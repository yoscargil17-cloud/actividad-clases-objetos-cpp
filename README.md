# Sistema de control de computadoras - C++

## Descripción del caso
El laboratorio de informática del Centro Educativo Los Sabios necesita registrar sus computadoras y controlar si están disponibles, ocupadas o dañadas. Este programa de consola permite administrar los equipos mediante una clase llamada `Computadora`.

## Requisitos
- Compilador compatible con C++ (por ejemplo, g++).
- C++11 o superior.

## Datos de entrada
Al iniciar, el usuario registra al menos tres computadoras:
- Código numérico.
- Marca.
- Memoria RAM en GB (debe ser mayor que cero).

Luego, el menú permite seleccionar una operación y escribir el código del equipo.

## Proceso
1. Se crea la clase `Computadora` con atributos privados: `codigo`, `marca`, `memoriaRAM`, `disponible` y `danada`.
2. El constructor recibe código, marca y RAM. Cada computadora comienza disponible y sin daños.
3. Los métodos de acceso permiten consultar los atributos; el método `setMemoriaRAM()` valida que la RAM sea mayor que cero.
4. `asignar()` ocupa un equipo solamente si está disponible y no está dañado.
5. `liberar()` devuelve a disponible un equipo ocupado.
6. `reportarDano()` registra el daño y deja el equipo fuera de servicio.
7. `reparar()` elimina el estado de daño y devuelve el equipo a disponible.
8. Los objetos se guardan en `vector<Computadora>` mediante `push_back()`.

## Salida
El programa muestra la información de cada computadora, su memoria RAM y su estado. También informa cuando una operación no puede realizarse, por ejemplo, al asignar un equipo ocupado o dañado, o al intentar reparar un equipo que no tiene daños reportados.

## Compilación y ejecución
En una terminal, dentro de la carpeta del proyecto:

```bash
g++ -std=c++11 -Wall -Wextra -o laboratorio main.cpp
./laboratorio
```

En Windows, después de compilar, se ejecuta:

```bash
laboratorio.exe
```

## Capturas de pantalla
Las imágenes de la carpeta `capturas/` muestran ejemplos de ejecución del programa:
- `capturas/01_registro_y_lista.png`: registro de tres equipos y consulta de la lista.
- `capturas/02_operaciones.png`: ejemplo de asignación, reporte de daño y reparación.

## Datos del estudiante
- **Estudiante:** Héctor Yoscarli Mota Gil
- **Matrícula:** 2025-2443
- **Asignatura:** Introducción a la programación

## Repositorio
Después de crear el repositorio público en GitHub y subir los archivos, coloca aquí el enlace:
**Enlace del repositorio:** PENDIENTE DE PEGAR EL ENLACE DE GITHUB.
