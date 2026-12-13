all: build

build: src/main.cpp src/user_management.cpp src/spaced_repetition_engine.cpp src/leitner_system.cpp src/forgetting_curve.cpp src/export.cpp
	g++ $(filter-out $^,$(wildcard src/*.cpp)) -o bin/adaptive-spaced-repetition-system -Iinclude -lm -lpthread

build-tests: tests/test_runner
	g++ -o bin/test_runner tests/test_runner.cpp -Iinclude -lm -lpthread -std=c++17 -Wall -Wextra -Werror

check: build-tests
	./bin/test_runner

integration-test: build-tests
	./bin/test_runner --integration

.PHONY: clean

clean:
	rm -f bin/adaptive-spaced-repetition-system bin/test_runner
