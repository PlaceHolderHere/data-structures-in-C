CC      := clang
CFLAGS  := -Wall -Wextra -std=c17
BUILD   := builds

.PHONY: macBuild macDebug

SRC_CLEAN := $(patsubst %.c,%,$(SRC))
OUT       := $(BUILD)/$(notdir $(SRC_CLEAN))

macBuild:
	@test -n "$(SRC)" || { echo "Error: missing SRC, could not find $(SRC). Usage: make build SRC=path/to/file.c"; exit 1; }
	@test -f "$(SRC_CLEAN).c" || { echo "Error: could not find $(SRC_CLEAN).c"; exit 1; }
	@mkdir -p $(BUILD)
	$(CC) $(CFLAGS) $(SRC_CLEAN).c -o $(OUT)

macDebug: CFLAGS += -g
macDebug: macBuild