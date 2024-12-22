# pour les utilisateur du make file 
# commandes disponibles: 
#
#	all : génère le rapport Latex
#   doc : fait la même chose

all: rapport.pdf

doc: rapport.pdf


rapport.pdf : rapport.tex
	pdflatex rapport.tex
	rm -f rapport.aux
	rm -f rapport.log

clean:
	rm -f rapport.pdf
	rm -f rapport.aux
	rm -f rapport.log
	
