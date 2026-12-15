

\# SPE02 - Planificacion de CPU con FCFS



\*\*Asignatura:\*\* Sistemas Operativos - ITID452  

\*\*Estudiante:\*\* Kassandra Yugcha  

\*\*Docente:\*\* Jose Naranjo  

\*\*Algoritmo:\*\* First Come, First Served (FCFS)  

\*\*Lenguaje de programacion:\*\* C  

\*\*Entorno de trabajo:\*\* Windows PowerShell y GCC (MinGW)



\## 1. Descripcion del algoritmo



First Come, First Served (FCFS) es un algoritmo

de planificacion de CPU que ejecuta los procesos

de acuerdo con su orden de llegada a la cola

de listos.



Es un algoritmo no apropiativo, debido a que,

una vez asignada la CPU a un proceso, este

continua ejecutandose hasta finalizar su rafaga.



Utiliza una cola FIFO (First In, First Out).

Su principal ventaja es la sencillez de

implementacion, aunque puede presentar el

efecto convoy cuando un proceso largo retrasa

la ejecucion de otros procesos mas cortos

(Silberschatz et al., 2018).



\## 2. Objetivo del programa



Implementar el algoritmo FCFS en lenguaje C

para calcular los tiempos de finalizacion,

retorno, espera y respuesta de varios procesos,

ademas de representar su ejecucion mediante

un diagrama de Gantt.



\## 3. Convenciones utilizadas



\- Se admiten de 1 a 10 procesos.

\- Los procesos se ingresan en orden de llegada.

\- En caso de empate se respeta el orden de entrada.

\- El cambio de contexto consume 0 unidades.

\- La CPU permanece ociosa si no hay procesos listos.

\- Los tiempos de llegada son enteros no negativos.

\- Las rafagas deben ser enteros positivos.



\## 4. Metricas utilizadas



Tiempo de retorno:

TR = TF - TL



Tiempo de espera:

TE = TR - R



Tiempo de respuesta:

TResp = Inicio - TL



Donde:

\- TF: tiempo de finalizacion.

\- TL: tiempo de llegada.

\- R: rafaga de CPU.

\- Inicio: instante de primera ejecucion.



Los promedios se calculan sumando cada

metrica y dividiendo para el numero de procesos.



\## 5. Compilacion y ejecucion



El programa fue desarrollado en lenguaje C

y se utiliza GCC de Code::Blocks desde

Windows PowerShell.



Para compilar:



&#x20;   gcc -std=c11 -Wall -Wextra fcfs.c -o fcfs.exe



Para ejecutar manualmente:



&#x20;   .\\fcfs.exe



El programa solicita el numero de procesos

y los datos correspondientes a cada uno.



\## 6. Ejemplo modelo de la guia



Archivo de entrada: ejemplos/modelo.txt



| Proceso | Llegada | Rafaga |

|---------|---------|--------|

| P1 | 0 | 7 |

| P2 | 2 | 4 |

| P3 | 4 | 1 |

| P4 | 5 | 4 |



Diagrama de Gantt:



P1\[0-7] P2\[7-11] P3\[11-12] P4\[12-16]



Resultados:



\- Espera promedio: 4.75

\- Retorno promedio: 8.75

\- Respuesta promedio: 4.75



\[Ver salida completa](ejemplos/modelo.salida.txt)



\## 7. Ejemplo propio



Archivo de entrada: ejemplos/propio.txt



| Proceso | Llegada | Rafaga |

|---------|---------|--------|

| P1 | 0 | 8 |

| P2 | 1 | 2 |

| P3 | 3 | 4 |

| P4 | 5 | 1 |

| P5 | 11 | 3 |

| P6 | 20 | 2 |



Diagrama de Gantt:



P1\[0-8] P2\[8-10] P3\[10-14]

P4\[14-15] P5\[15-18]

OCIOSA\[18-20] P6\[20-22]



Resultados:



\- Espera promedio: 4.50

\- Retorno promedio: 7.83

\- Respuesta promedio: 4.50



Se observa que P1 tiene una rafaga extensa

que retrasa la ejecucion de otros procesos.



Ademas, la CPU permanece ociosa desde

el instante 18 hasta el instante 20.



\[Ver salida completa](ejemplos/propio.salida.txt)



\## 8. Ejemplo comparativo comun



Archivo de entrada: ejemplos/comun.txt



| Proceso | Llegada | Rafaga |

|---------|---------|--------|

| P1 | 0 | 6 |

| P2 | 2 | 2 |

| P3 | 3 | 8 |

| P4 | 5 | 3 |

| P5 | 7 | 4 |



Diagrama de Gantt:



P1\[0-6] P2\[6-8] P3\[8-16]

P4\[16-19] P5\[19-23]



Resultados:



\- Espera promedio: 6.40

\- Retorno promedio: 11.00

\- Respuesta promedio: 6.40



En este ejercicio, los procesos se ejecutan

en orden de llegada, independientemente

de la duracion de sus rafagas.



Los procesos P4 y P5 presentan tiempos

de espera elevados porque deben esperar

la finalizacion de los procesos anteriores.



\[Ver salida completa](ejemplos/comun.salida.txt)



\## 9. Verificacion del programa



Para ejecutar los tres conjuntos de prueba

desde Windows PowerShell:



Ejemplo modelo:



&#x20;   cmd /c ".\\fcfs.exe < ejemplos\\modelo.txt"



Ejemplo propio:



&#x20;   cmd /c ".\\fcfs.exe < ejemplos\\propio.txt"



Ejemplo comun:



&#x20;   cmd /c ".\\fcfs.exe < ejemplos\\comun.txt"



Los resultados pueden consultarse en los

archivos de salida incluidos en la carpeta

ejemplos.



\## 10. Conclusiones



1\. El algoritmo FCFS permite organizar

la ejecucion de los procesos respetando

su orden de llegada, mediante una

implementacion sencilla con arreglos en C.



2\. Los resultados evidencian que las rafagas

extensas pueden incrementar los tiempos

de espera de otros procesos, lo que permite

identificar el efecto convoy.



3\. La implementacion en C facilita la

verificacion de los calculos manuales,

la construccion del diagrama de Gantt

y el tratamiento de los periodos ociosos.



\## 11. Referencias bibliograficas



Arpaci-Dusseau, R. H., \& Arpaci-Dusseau,

A. C. (2023). \*Operating systems:

Three easy pieces\* (Version 1.10).

Arpaci-Dusseau Books.

https://pages.cs.wisc.edu/\~remzi/OSTEP/



Silberschatz, A., Galvin, P. B., \&

Gagne, G. (2018). \*Operating system

concepts\* (10th ed.). Wiley.



Stallings, W. (2018). \*Operating systems:

Internals and design principles\*

(9th ed.). Pearson.



Tanenbaum, A. S., \& Bos, H. (2015).

\*Modern operating systems\*

(4th ed.). Pearson.



