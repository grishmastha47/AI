fibonacciSequence:-
write(' enter the position upto which you want to print Fibonacci sequence: '),read(N),nl,
A is 0,
B is 1,
write(A),write(' '),write(B),write(' '),
Num is N-1,
fibonacci(Num,A,B).

fibonacci(N,A,B):-
N<2, write(' \n all number generated!');
C is A+B,
write(C),write(' '),
D is B,
E is C,
N1 is N-1,
fibonacci(N1,D,E).
