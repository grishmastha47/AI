% Gender facts
male(tom).
male(bob).
male(pat).
male(jim).
male(dave).

female(pam).
female(liz).
female(mary).
female(ann).
female(sue).
female(angela).

% Parent relationships
parent(pam, bob).
parent(tom, bob).
parent(tom, liz).
parent(bob, mary).
parent(bob, ann).
parent(bob, pat).
parent(bob, sue).
parent(pat, jim).
parent(sue, dave).
parent(sue, angela).

% Rules
child(X, Y) :- parent(Y, X).

grandparent(X, Z) :- parent(X, Y), parent(Y, Z).

ancestor(X, Z) :- parent(X, Z).
ancestor(X, Z) :- parent(X, Y), ancestor(Y, Z).

sibling(X, Y) :- parent(P, X), parent(P, Y), X \= Y.

sister(X, Y) :- sibling(X, Y), female(X).

uncle(X, Y) :- parent(P, Y), sibling(X, P), male(X).

granddaughter(X, Y) :- grandparent(Y, X), female(X).