# Compilateur et options
CC = gcc
CFLAGS = -Wall -Wextra -pedantic -g -Isrc/elec -Isrc/Types -Iinclude/Types

# Répertoires
SRC_DIR = src
BUILD_DIR = bin
ELEC_DIR = $(SRC_DIR)/elec
TYPES_DIR = $(SRC_DIR)/Types

# Fichiers sources et objets
SRC_FILES = $(wildcard $(SRC_DIR)/*.c $(ELEC_DIR)/*.c $(TYPES_DIR)/*.c) $(ELEC_DIR)/setup.c
OBJ_FILES = $(patsubst $(SRC_DIR)/%.c,$(BUILD_DIR)/%.o,$(SRC_FILES))

# Cible finale
TARGET = $(BUILD_DIR)/main

# Règles
all: $(TARGET)

$(TARGET): $(OBJ_FILES)
	$(CC) $(CFLAGS) $^ -o $@ -lwiringPi -lwiringPiDev

$(BUILD_DIR)/%.o: $(SRC_DIR)/%.c
	mkdir -p $(dir $@)
	$(CC) $(CFLAGS) -c $< -o $@

clean:
	rm -rf $(BUILD_DIR)

.PHONY: all clean#pas de pb si clean.c