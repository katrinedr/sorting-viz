# Sorting Visualizer in C++: Sorting algorithms at a glance, ditching the classic bars
![SortngVisualizer Running](./doc/SortingVis_example)

## Algorithms

| Name  | Best | Avg | Worst |
|-------|------|-----|-------|
SelectSort | x | x | x |
BubbleSort | x | x | x |
QuickSort | x | x | x |

to be continued...

## Visualization
To provide the best possible impression of the sorting process, it must be visually easy to recognize whether—and to what degree—a sequence of objects is ordered. The decisive factors here are the hue and size of the individual circles. This results in overall shapes that feel dynamic and have aesthetic appeal.

<img src="./doc/SortingVis_start.png" alt="Startzustand" width="300">
<img src="./doc/SortingVis_end.png" alt="Endzustand" width="300">

## Build & Run
**Prerequisites:** C++ Compiler (C++17), CMake (Version 3.15), Git  
**Build:**  
```
cmake -S . -B build
cmake --build build
```
**Run:**
```
./build/main
```

**Controls:**  
Space bar - start/stop   
R-Key - shuffle and reset all

## Background
This little project was created while hearing the module "Algorithms and data structures". Working on it provided a deeper understanding of the algorithms and helped learning C++.