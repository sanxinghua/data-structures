CC       := gcc
CFLAGS   := -std=c17 -Wall -Wextra -g -O0 -finput-charset=UTF-8 -fexec-charset=UTF-8
SRC_DIR  := src
BUILD_DIR:= build

SRCS := $(wildcard $(SRC_DIR)/*.c)
EXES := $(patsubst $(SRC_DIR)/%.c,$(BUILD_DIR)/%.exe,$(SRCS))

.PHONY: all clean run list
all: $(EXES)
$(BUILD_DIR)/%.exe: $(SRC_DIR)/%.c | $(BUILD_DIR)
	$(CC) $(CFLAGS) $< -o $@
$(BUILD_DIR):
	@mkdir -p $(BUILD_DIR)
run: all
	./$(BUILD_DIR)/hello.exe
clean:
	@rm -rf $(BUILD_DIR)
list:
	@echo "sources: $(SRCS)"