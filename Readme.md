# The project theme: a memory mountain

The purpose of the project: an analysis of a CPU cache structure

## The description of the project:

The memory mountain from the book: "Computer Systems: A Programmer's Perspective" by Randal E. Bryant and David R. O'Hallaron.

```
CPU:
    Caches (one-core):
        L1d:       32K
        L2:       512K       
        L3:         4M
    The frequency governor:
        Powersave (800 MHz)
```

<img width="671" height="542" alt="memory_mountain" src="https://github.com/user-attachments/assets/b083eadc-cdbc-4de2-8f44-b372fc7c5e05" />



## The structure of the repository:

```
memory_mountain/
|---src/
    |--- cache_functions.cpp
    |--- clock.cpp
    |--- cycle_samples.cpp
    |--- main.cpp
    |--- tools.cpp
|---include/
    |--- cache_functions.h
    |--- clock.h
    |--- cycle_samples.h
    |--- tools.h
|---memory_mountain.png
|---text_output.txt
|---CMakeLists.txt
```

## The description of the files:

`main.cpp` - the main part of the project    
`cache_functions.cpp` - the test function    
`clock.cpp` - functions that estimate the number of cycles to execute the test function    
`cycle_samples.cpp` - the iteration process for the number of cycles estimation    
`tools.cpp` - additional functions necessary for the project    

## The necessary steps for the installation of this project:

```
cd memory_mountain

cmake -B build

cmake --build build
```
