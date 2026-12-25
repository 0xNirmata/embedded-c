# embedded-c

[English](README.md) | Français

Des exercices en C pour le microcontrôleur ATmega328P, qui pilotent des LED et lisent des boutons à travers ses registres.

## Contexte

C'est un projet du cursus de l'école 42, réalisé pendant la piscine embarquée sur la carte fournie par 42Chips. Chaque exercice est un programme séparé dans `module00/` ou `module01/`, avec son propre Makefile et un fichier `src/main.c`.

## Fonctionnement

Les programmes configurent et lisent les broches directement avec les registres `DDRx`, `PORTx` et `PINx`.

| Exercice        | Comportement                                                              |
| --------------- | ------------------------------------------------------------------------- |
| `module00/ex00` | `main` vide                                                               |
| `module00/ex01` | allume la LED sur PB0                                                     |
| `module00/ex02` | la LED sur PB0 est allumée tant que le bouton sur PD2 est enfoncé         |
| `module00/ex03` | chaque appui sur le bouton PD2 inverse l'état de la LED sur PB0           |
| `module00/ex04` | compteur binaire sur quatre LED, incrémenté par PD2 et décrémenté par PD4 |
| `module01/ex00` | fait clignoter la LED sur PB1 avec une boucle d'attente active            |
| `module01/ex01` | fait clignoter la LED sur PB1 depuis une interruption de Timer1           |

Les boutons sont lus par scrutation. `ex03` et `ex04` comparent l'état courant d'un bouton avec l'état précédent, de sorte qu'un bouton maintenu ne compte que pour un appui ; un court délai limite l'effet des rebonds.

Le compteur de `ex04` affiche ses quatre bits de poids faible sur PB0, PB1, PB2 et PB4. Il revient à 0 quand il passe sous 0 ou au-dessus de 16.

Dans `module01/ex01`, Timer1 fonctionne en mode CTC avec un prédiviseur de 1024 et une valeur de comparaison de 7811. À 16 MHz, l'interruption de comparaison se déclenche toutes les 0,5 s et inverse l'état de la LED.

## Dépendances

- `avr-gcc`, `avr-objcopy` et avr-libc
- `avrdude`
- `make`
- Une carte avec un ATmega328P cadencé à 16 MHz, accessible par `avrdude` avec le programmateur `arduino`
- Des LED sur PB0, PB1, PB2 et PB4
- Des boutons sur PD2 et PD4 qui mettent la broche à l'état bas quand on appuie. `ex03` et `ex04` n'activent pas les résistances de tirage internes.

## Compilation et utilisation

Attention : dans chaque exercice, `make` compile le programme puis le flashe sur la carte, via `/dev/ttyUSB0` à 115200 bauds.

Compiler et flasher un exercice, ici le compteur à quatre LED :

```sh
cd module00/ex04
make
```

Si la carte est sur un autre port série, définir `PORT` :

```sh
make PORT=/dev/ttyACM0
```

Produire le fichier HEX sans flasher :

```sh
make hex/main.hex
```

`make flash` écrit le fichier HEX sur la carte, en le compilant d'abord si nécessaire. `make clean` supprime `bin/` et `hex/`, `make fclean` supprime aussi `obj/`, et `make re` recompile tout et flashe à nouveau.
