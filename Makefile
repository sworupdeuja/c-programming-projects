CC = gcc
CFLAGS = -std=c11 -Wall -Wextra -Wpedantic
BUILD_DIR = build

.PHONY: all clean

all: $(BUILD_DIR)/caesar-cipher $(BUILD_DIR)/password-analyzer $(BUILD_DIR)/text-analyzer $(BUILD_DIR)/product-price-calculator

$(BUILD_DIR):
	mkdir -p $(BUILD_DIR)

$(BUILD_DIR)/caesar-cipher: projects/caesar-cipher/main.c | $(BUILD_DIR)
	$(CC) $(CFLAGS) $< -o $@

$(BUILD_DIR)/password-analyzer: projects/password-analyzer/main.c | $(BUILD_DIR)
	$(CC) $(CFLAGS) $< -o $@

$(BUILD_DIR)/text-analyzer: projects/text-analyzer/main.c | $(BUILD_DIR)
	$(CC) $(CFLAGS) $< -o $@

$(BUILD_DIR)/product-price-calculator: projects/product-price-calculator/main.c | $(BUILD_DIR)
	$(CC) $(CFLAGS) $< -o $@

clean:
	rm -rf $(BUILD_DIR)
