% Rules
pass(X) :- study(X).          % If a student studies, they pass
happy(X) :- pass(X).          % If a student passes, they are happy

% Facts
study(radha).
study(rakesh).
study(anish).
not_study(rekha).
not_study(bibek).
