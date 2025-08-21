DIR := .
BUILD := build

CXX ?= g++
GEN ?= Ninja
CONFIG_FLAGS := -DCMAKE_BUILD_TYPE=Debug

configure:
	cmake -S $(DIR) -B $(BUILD) -G $(GEN) $(CONFIG_FLAGS)

build: configure
	cmake --build $(BUILD) -j

run: build
	$(BUILD)/lab_main

test: build
	ctest --test-dir $(BUILD) --output-on-failure

clean:
	rm -rf $(BUILD)

all: test