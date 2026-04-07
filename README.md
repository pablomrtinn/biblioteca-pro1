# 📚 Plataforma de Gestión de Libros Electrónicos

Este proyecto es una aplicación de consola desarrollada en **C++** diseñada para gestionar una biblioteca de libros electrónicos (E-books). El sistema permite administrar el ciclo de vida de los libros, desde su registro hasta su clasificación temática mediante estructuras de datos avanzadas.

---

## 🚀 Características

* **Gestión de Libros:** Alta y baja de libros con validación de existencia única por título.
* **Sistema de Clasificación Inteligente:** Clasifica libros basándose en sus palabras clave utilizando un **Árbol Binario** de áreas temáticas.
* **Cola de Prioridad:** Los libros pendientes se gestionan mediante una cola de prioridad basada en la fecha de publicación (los más recientes primero).
* **Búsquedas Filtradas:** Capacidad para mostrar libros pertenecientes a áreas temáticas específicas.
* **Estructuras de Datos Dinámicas:** Implementación de colas personalizadas y manejo de árboles binarios.

---

## 🛠️ Estructura del Proyecto

El sistema se organiza en los siguientes módulos:

| Archivo | Descripción |
| :--- | :--- |
| **program.cpp** | Punto de entrada del programa. Maneja el bucle principal y la lectura de comandos. |
| **Plataforma.cpp** | El núcleo del sistema. Coordina las colas de libros y la lógica de negocio. |
| **LlibreE.cpp** | Representa un Libro Electrónico (título, fecha, área, palabras clave). |
| **Classificacio.cpp** | Contiene la lógica para determinar el área temática mediante el recorrido de un árbol binario. |
| **PriorityQueue.cpp** | Implementación de una cola dinámica que mantiene los elementos ordenados. |
| **Data.cpp** | Clase de utilidad para la gestión y comparación de fechas (día, mes, año). |

---

## ⚙️ Lógica de Clasificación

El sistema utiliza un algoritmo para encontrar el **ancestro común más cercano** (o el nodo más específico) en un árbol de áreas temáticas:

1.  Si un libro tiene una sola palabra clave, se le asigna directamente esa área.
2.  Si tiene varias, el sistema busca el nodo en el árbol que mejor represente la combinación de esas palabras según la jerarquía definida.

---

## 💻 Instrucciones de Uso

El programa lee comandos desde la entrada estándar (`stdin`). Algunos de los comandos disponibles son:

* `alta_llibre`: Añade un nuevo libro al sistema.
* `baixa_llibre`: Elimina un libro por su título.
* `classifica_llibre`: Clasifica el siguiente libro en la cola de pendientes.
* `classifica`: Clasifica todos los libros pendientes de golpe.
* `mostra_llibres`: Lista todos los libros en el sistema.
* `mostra_llibres_area`: Lista libros pertenecientes a una categoría específica.
* `llista_pendents`: Muestra los libros que aún no han sido clasificados.
* `fi`: Finaliza la ejecución.

---

## 🛠️ Compilación

Para compilar el proyecto, asegúrate de tener instalado un compilador de C++ (como `g++`) y ejecuta el siguiente comando en la terminal:

```bash
g++ -o plataforma program.cpp Plataforma.cpp LlibreE.cpp Classificacio.cpp Data.cpp PriorityQueue.cpp
```
o a través del MakeFile:

```bash
make
```


Para ejecutarlo:

```bash
./plataforma
```

> **Nota:** Este proyecto fue desarrollado con fines académicos para demostrar el uso de **PRO1** en C++.
