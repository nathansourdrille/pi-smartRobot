#!/bin/bash

# Répertoire contenant les fichiers .h
input_dir="../Programme/include/Types"

# Vérifier si le répertoire existe
if [ ! -d "$input_dir" ]; then
    echo "Le répertoire $input_dir n'existe pas."
    exit 1
fi

# Nom du fichier LaTeX généré
output_file="headers.tex"

# Vider ou créer le fichier
echo "% Liste des fichiers .h à inclure" > $output_file

# Parcourir tous les fichiers .h du répertoire spécifié
for file in "$input_dir"/*.h; do
    if [ -f "$file" ]; then
        echo "\\lstinputlisting{$file}" >> $output_file
    fi
done

echo "Le fichier $output_file a été généré avec succès."
