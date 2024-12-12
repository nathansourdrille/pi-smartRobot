# Chemins des répertoires
SRC_DIR = src
ELEC_DIR = $(SRC_DIR)/elec
TYPES_DIR = $(SRC_DIR)/Types
INCLUDE_TYPES_DIR = include/Types
BIN_DIR = bin

# Compilateur et options
CC = gcc
CFLAGS = -Wall -Wextra -pedantic -g -I$(ELEC_DIR) -I$(TYPES_DIR) -I$(INCLUDE_TYPES_DIR)

# Liste des fichiers source et objets
SRC_FILES = $(wildcard $(SRC_DIR)/*.c $(ELEC_DIR)/*.c $(TYPES_DIR)/*.c)
OBJ_FILES = $(patsubst $(SRC_DIR)/%.c,$(BIN_DIR)/%.o,$(SRC_FILES))

# Cible finale
TARGET = $(BIN_DIR)/robot

# Règles de compilation
all: $(TARGET)

$(TARGET): $(OBJ_FILES)
	$(CC) $(CFLAGS) -o $@ $^ -lwiringPi -lwiringPiDev

$(BIN_DIR)/%.o: $(SRC_DIR)/%.c
	mkdir -p $(@D)
	$(CC) $(CFLAGS) -c $< -o $@

clean:
	rm -rf $(BIN_DIR)

.PHONY: all clean