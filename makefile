CC := g++
CFLAGS := -Wall -Wextra -Wpedantic -Werror -Wfloat-equal -Wfloat-conversion -Wvla
INCLUDES := -I. -IArcGraph -IListGraph -IMatrixGraph -ISetGraph

$(shell mkdir -p out)

SRC := $(shell find . -name "*.cpp" -not -path "./out/*")
OBJS := $(patsubst ./%.cpp, out/%.o, $(SRC))
DEPS := $(OBJS:.o=.d)

app.exe: $(OBJS)
	$(CC) -o $@ $^

out/%.o: ./%.cpp
	@mkdir -p $(dir $@)
	$(CC) $(CFLAGS) $(INCLUDES) -MMD -c $< -o $@

-include $(DEPS)

.PHONY: run clean debug

run: app.exe
	./app.exe

clean:
	rm -rf out *.exe

debug: CFLAGS += -g3 -DDEBUG
debug: app.exe
