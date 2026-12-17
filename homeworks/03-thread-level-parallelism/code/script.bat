REM COMPILE PROGRAM USING GCC COMPILER
gcc no_omp.c -o no_omp.exe
gcc -fopenmp omp.c -o omp.exe

REM EXECUTE EXPERIMENT
no_omp.exe
PAUSE

omp.exe
PAUSE