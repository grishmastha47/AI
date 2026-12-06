animal(cat).
animal(dog).
animal(horse).
animal(elephant).

is_bigger(dog,cat).
is_bigger(horse,dog).
is_bigger(elephant,horse).

is_larger(X,Y):-is_bigger(X,Y).

is_larger(X,Z):-is_larger(X,Y),is_larger(Y,Z).