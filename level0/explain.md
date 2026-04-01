Exercice level0 - Explication de la résolution

1. Analyse initiale :
	- On dispose d'un exécutable nommé `level0`.
	- Première étape : décompilation avec Ghidra pour comprendre le fonctionnement du binaire.

2. Étude de la fonction main :
	- La fonction main prend un paramètre utilisateur, converti en entier avec `atoi`.
	- Si la valeur obtenue est égale à `0x1a7` (soit 423 en décimal), le programme prépare un shell `/bin/sh` et exécute `execv` après avoir fixé les UID/GID à ceux effectifs (get/setresuid/gid).
	- Sinon, il affiche "No !" sur la sortie d'erreur.

3. Exploitation :
	- Il faut donc lancer le programme avec l'argument `423` pour satisfaire la condition.
	- Cela donne accès à un shell avec les droits de l'utilisateur cible (level1).

4. Récupération du mot de passe :
	- Depuis ce shell, il suffit de faire un `cat /home/level1/.pass` pour obtenir le mot de passe du niveau suivant.

5. Validation :
	- L'exercice est validé après avoir récupéré le mot de passe.

Résumé :
Le binaire attend un argument précis (423) pour donner un shell. L'analyse du code assembleur/décompilé permet de comprendre la logique et d'exploiter le binaire pour progresser au niveau suivant.
