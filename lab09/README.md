# Laboratorio 09: Threads en C++

Usa Linux con `g++` y ejecuta los comandos desde la carpeta `lab09`. Cada archivo es un programa independiente y se ejecuta sin argumentos. Las opciones `-std=c++11` y `-pthread` habilitan el estándar usado en la guía y el soporte de hilos.

## Resueltos

Los archivos conservan el código de la guía. Para el ejercicio 11, la guía muestra `gcc ejercicio11.c`, pero el archivo indicado en el enunciado está escrito en C++ y se compila con `g++` y extensión `.cpp`. En el ejercicio 07, el error ocurre al ejecutar `join()` sobre el objeto después de `detach()`.

| Ejercicio | Compilar | Ejecutar | Salida esperada |
| --- | --- | --- | --- |
| 01 | `g++ -std=c++11 -pthread resueltos/ejercicio01.cpp -o ejercicio01` | `./ejercicio01` | Aparecen `estoy en foo` y `estoy en bar`. El orden puede variar y el código no añade saltos de línea. |
| 02 | `g++ -std=c++11 -pthread resueltos/ejercicio02.cpp -o ejercicio02` | `./ejercicio02` | Imprime dos identificadores y termina después de esperar a los dos hilos, que duermen un segundo. |
| 03 | `g++ -std=c++11 -pthread resueltos/ejercicio03.cpp -o ejercicio03` | `./ejercicio03` | Cada hilo incrementa su variable local a `1`. Las impresiones pueden intercalarse. |
| 04 | `g++ -std=c++11 -pthread resueltos/ejercicio04.cpp -o ejercicio04` | `./ejercicio04` | Cada hilo imprime su propio contador con valor `1`. Las impresiones pueden intercalarse. |
| 05 | `g++ -std=c++11 -pthread resueltos/ejercicio05.cpp -o ejercicio05` | `./ejercicio05` | Cada hilo imprime un saludo con su identificador y usa su propia instancia de `Singleton`. |
| 06 | `g++ -std=c++11 -pthread resueltos/ejercicio06.cpp -o ejercicio06` | `./ejercicio06` | Imprime `Thread principal`. La aparición de `funcion Thread` depende de la planificación y del fin del proceso. |
| 07 | `g++ -std=c++11 -pthread resueltos/ejercicio07.cpp -o ejercicio07` | `./ejercicio07` | Termina con una excepción `std::system_error` sin capturar. El mensaje exacto depende de la biblioteca. |
| 08 | `g++ -std=c++11 -pthread resueltos/ejercicio08.cpp -o ejercicio08` | `./ejercicio08` | Aparecen los mensajes del hilo principal y del trabajador. `join()` espera al trabajador. |
| 09 | `g++ -std=c++11 -pthread resueltos/ejercicio09.cpp -o ejercicio09` | `./ejercicio09` | Ambos mensajes muestran `Kathy Perry`. El argumento se pasa por valor y las impresiones pueden intercalarse. |
| 10 | `g++ -std=c++11 -pthread resueltos/ejercicio10.cpp -o ejercicio10` | `./ejercicio10` | Aparecen `main thread` y `thread function`. `t2` recibe el hilo mediante un movimiento. |
| 11 | `g++ -std=c++11 -pthread resueltos/ejercicio11.cpp -o ejercicio11` | `./ejercicio11` | Imprime `Numero de threads = N`, donde `N` es una estimación del sistema y puede ser cero si no está disponible. |
| 12 | `g++ -std=c++11 -pthread resueltos/ejercicio12.cpp -o ejercicio12` | `./ejercicio12` | Imprime `1 5.7`. |

En el ejercicio 10, `move(t)` funciona con la biblioteca de GCC probada. Si otra implementación no expone su declaración a través de las cabeceras que trae la guía, añade `-include utility` al comando.

## Propuestos

| Ejercicio | Compilar | Ejecutar | Salida esperada |
| --- | --- | --- | --- |
| 01 | `g++ -std=c++11 -pthread propuestos/propuesto01.cpp -o propuesto01` | `./propuesto01` | Imprime dos líneas `estoy en foo` y dos `estoy en bar`. El orden puede variar. |
| 02 | `g++ -std=c++11 -pthread propuestos/propuesto02.cpp -o propuesto02` | `time ./propuesto02` | Imprime dos identificadores y tarda cerca de un minuto porque ambos hilos duermen al mismo tiempo. |
| 03 | `g++ -std=c++11 -pthread propuestos/propuesto03.cpp -o propuesto03` | `./propuesto03` | Imprime `counter = 1` y `counter = 2`. El identificador que aparece junto a cada valor puede variar. |

Para el propuesto 03, `counter` pasa a ser una variable compartida. Un mismo `std::mutex` protege su incremento y su impresión.

## Verificación

Se compilaron los 15 archivos en Windows con GCC 15.2.0 de MSYS2, con `-std=c++11` y `-std=c++17`. Se ejecutaron las versiones C++17. El resuelto 07 produjo la excepción esperada. La ejecución en Ubuntu queda pendiente porque WSL no arrancó.
