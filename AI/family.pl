male(charlie).
male(bob).
male(tom).
male(jack).

female(alice).
female(tina).
female(eve).
female(marie).
female(jill).

c_of(bob,alice).
c_of(eve,bob).
c_of(marie,bob).
c_of(tom,bob).
c_of(tina,alice).
c_of(tina,charlie).
c_of(jack,tina).
c_of(jill,tina).

p_of(Y,X):-c_of(X,Y).

gp_of(X,Z):-p_of(X,Y),p_of(Y,Z).

s_of(B,C):-p_of(A,B),p_of(A,C),female(B),A\=B.