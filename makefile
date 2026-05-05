CC = g++
CFLAGS = -I haders -lgtest -lpthread -lm

all:
	$(CC) Solution/main.cpp Solution/RightAngled.cpp $(CFLAGS) -o laba
	./laba
test:
	$(CC) Solution/test.cpp Solution/RightAngled.cpp $(CFLAGS) -o run_tests
	./run_tests

clean:
	rm -f laba run_tests