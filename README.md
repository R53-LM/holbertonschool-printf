# holbertonschool-printf

## Integration Project: printf

# Description

This project aims to test and apply our programming knowledge by solving a practical problem: implementing our own version of the `printf()` function.

It requires reading and understanding technical specifications, making design decisions, and organizing the code into several functions.

# Requirements and Compilation

To test our implementation, we created separate test files for each function. We also used a `main.c` file based on the provided example to check the final output of the project.

## Compiler

```bash
gcc -Wall -Werror -Wextra -pedantic -std=gnu89 -Wno-format *.c -o test_printf
```

## Valgrind

```bash
valgrind --leak-check=full --show-leak-kinds=all ./test_printf
```

## Test Results

The tests compare the output of our `_printf()` implementation with the output of the standard `printf()` function.

The results show that the supported conversions produce matching outputs.

Valgrind reports:

- 1 allocation and 1 deallocation.
- 0 bytes remaining in use at exit.
- No memory leaks.
- 0 errors detected.

The `%u`, `%o`, `%x` and `%X` conversions are not implemented. They are therefore displayed as unknown format specifiers by our function.

# Usage

Here is an example of how to call `_printf()`:

```c
_printf("Negative:[%d]\n", -762534);
```

Output:

```text
Negative:[-762534]
```

This example demonstrates how `_printf()` displays a signed integer using the `%d` conversion specifier.

# Supported Conversions

| Specifier | Purpose | Function called |
|---|---|---|
| `%c` | Prints a single character | `print_char()` |
| `%s` | Prints a string | `print_string()` |
| `%%` | Prints the `%` character | `print_char()` |
| `%d` | Prints a signed decimal integer | `print_signed_number()` |
| `%i` | Prints a signed decimal integer | `print_signed_number()` |
| Unknown (e.g. `%y`) | Prints `%` followed by the unknown character | `print_char()` |

# Return Value

The `_printf()` function ends the variadic argument list and returns the total number of characters printed. It returns `-1` if an error occurs.

# File Organization

## all_functions.c

This file contains four functions:

### `int print_char()`

- Prints a single character using `write()`.
- Returns `1` if successful or `-1` if an error occurs.

### `int print_string()`

- Handles string output.
- Uses `print_char()` to print each character.
- Handles `NULL` strings by printing `(null)`.
- Returns the number of characters printed or `-1` if an error occurs.

### `int print_unsigned_number()`

- Converts an unsigned integer into individual digits.
- Stores the digits in a character array.
- Prints the digits in the correct order.
- Returns the number of characters printed or `-1` if an error occurs.

### `int print_signed_number()`

- Handles signed integers.
- Prints the minus sign (`-`) for negative numbers.
- Converts the number into an unsigned value to handle its magnitude.
- Calls `print_unsigned_number()` to print the digits.
- Returns the number of characters printed or `-1` if an error occurs.

## manage_functions.c

This file contains the `handle_format()` function.

- Processes the format specifiers passed to `_printf()`.
- Handles `%c`, `%s`, `%%`, `%d` and `%i`.
- Handles unknown format specifiers.
- Returns the number of characters printed or `-1` if an error occurs.

## _printf.c

This file contains the main `_printf()` function.

- Processes the format string character by character.
- Identifies format specifiers.
- Calls `print_char()` or `handle_format()` when necessary.
- Counts the characters printed.
- Returns the total number of characters printed or `-1` if an error occurs.

## main.h

This header file separates the function declarations from their implementations.

It contains:

- The required library inclusions.
- The function prototypes.
- Include guards to prevent multiple inclusions.
- Shared declarations used throughout the project.

# Flowchart

![Flowchart](images/Flowchart_printf.png)

# Limitations

Some conversion specifiers are not implemented in this project:

- `%u`
- `%o`
- `%x`
- `%X`

Other features of the standard `printf()` function, such as flags, field width, precision and length modifiers, are also outside the scope of this project.

# Authors

- Romain LE MONNIER
- Quesnay Bangokana






---

# holbertonschool-printf

## Projet d'intégration : printf

# Description

Ce projet a pour objectif de tester et de mettre en pratique nos connaissances en programmation en résolvant un problème concret : créer notre propre version de la fonction `printf()`.

Il nécessite de lire et de comprendre des spécifications techniques, de prendre des décisions de conception et d'organiser le code en plusieurs fonctions.

# Prérequis et compilation

Pour tester notre implémentation, nous avons créé des fichiers de test distincts pour chaque fonction. Nous avons également utilisé un fichier `main.c`, basé sur l'exemple fourni, afin de vérifier le résultat final du projet.

## Compilateur

```bash
gcc -Wall -Werror -Wextra -pedantic -std=gnu89 -Wno-format *.c -o test_printf
```

## Valgrind

```bash
valgrind --leak-check=full --show-leak-kinds=all ./test_printf
```

## Résultats des tests

Les tests comparent la sortie de notre implémentation de `_printf()` avec celle de la fonction standard `printf()`.

Les résultats montrent que les conversions prises en charge produisent des affichages identiques.

Valgrind indique :

- 1 allocation et 1 libération de mémoire.
- 0 octet restant en mémoire à la fin du programme.
- Aucune fuite de mémoire.
- 0 erreur détectée.

Les conversions `%u`, `%o`, `%x` et `%X` ne sont pas implémentées. Elles sont donc traitées comme des spécificateurs de format inconnus par notre fonction.

# Utilisation

Voici un exemple d'appel à `_printf()` :

```c
_printf("Negative:[%d]\n", -762534);
```

Résultat :

```text
Negative:[-762534]
```

Cet exemple montre comment `_printf()` affiche un entier signé à l'aide du spécificateur de conversion `%d`.

# Conversions gérées

| Spécificateur | Rôle | Fonction appelée |
|---|---|---|
| `%c` | Affiche un caractère | `print_char()` |
| `%s` | Affiche une chaîne de caractères | `print_string()` |
| `%%` | Affiche le caractère `%` | `print_char()` |
| `%d` | Affiche un entier signé en décimal | `print_signed_number()` |
| `%i` | Affiche un entier signé en décimal | `print_signed_number()` |
| Inconnu (ex. : `%y`) | Affiche `%` suivi du caractère inconnu | `print_char()` |

# Valeur de retour

La fonction `_printf()` termine la liste des arguments variables et renvoie le nombre total de caractères affichés. Elle renvoie `-1` en cas d'erreur.

# Organisation des fichiers

## all_functions.c

Ce fichier contient quatre fonctions :

### `int print_char()`

- Affiche un caractère à l'aide de `write()`.
- Renvoie `1` en cas de succès ou `-1` en cas d'erreur.

### `int print_string()`

- Gère l'affichage des chaînes de caractères.
- Utilise `print_char()` pour afficher chaque caractère.
- Gère les chaînes `NULL` en affichant `(null)`.
- Renvoie le nombre de caractères affichés ou `-1` en cas d'erreur.

### `int print_unsigned_number()`

- Convertit un entier non signé en chiffres individuels.
- Stocke les chiffres dans un tableau de caractères.
- Affiche les chiffres dans le bon ordre.
- Renvoie le nombre de caractères affichés ou `-1` en cas d'erreur.

### `int print_signed_number()`

- Gère les entiers signés.
- Affiche le signe moins (`-`) pour les nombres négatifs.
- Convertit le nombre en une valeur non signée afin de gérer sa valeur absolue.
- Appelle `print_unsigned_number()` pour afficher les chiffres.
- Renvoie le nombre de caractères affichés ou `-1` en cas d'erreur.

## manage_functions.c

Ce fichier contient la fonction `handle_format()`.

- Traite les spécificateurs de format transmis à `_printf()`.
- Gère `%c`, `%s`, `%%`, `%d` et `%i`.
- Gère les spécificateurs de format inconnus.
- Renvoie le nombre de caractères affichés ou `-1` en cas d'erreur.

## _printf.c

Ce fichier contient la fonction principale `_printf()`.

- Parcourt la chaîne de format caractère par caractère.
- Identifie les spécificateurs de format.
- Appelle `print_char()` ou `handle_format()` lorsque cela est nécessaire.
- Compte le nombre de caractères affichés.
- Renvoie le nombre total de caractères affichés ou `-1` en cas d'erreur.

## main.h

Ce fichier d'en-tête permet de séparer les déclarations des fonctions de leur implémentation.

Il contient :

- Les inclusions des bibliothèques nécessaires.
- Les prototypes des fonctions.
- Les protections contre les inclusions multiples (*include guards*).
- Les déclarations partagées utilisées dans le projet.

# Flowchart

![Flowchart](images/Flowchart_printf.png)

# Limites

Certains spécificateurs de conversion ne sont pas implémentés dans ce projet :

- `%u`
- `%o`
- `%x`
- `%X`

D'autres fonctionnalités de la fonction standard `printf()`, comme les flags, la largeur de champ, la précision et les modificateurs de longueur, ne font pas non plus partie du périmètre de ce projet.

# Auteurs

- Romain LE MONNIER
- Quesnay Bangokana
