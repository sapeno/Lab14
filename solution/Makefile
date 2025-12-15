all: ./build/ ./main.out

./build/:
	mkdir -p ./build/

./main.out: ./build/main.o ./build/libLab14.a
	gcc ./build/main.o -o ./main.out -lLab14 -L./build/

./build/main.o: ./main.c
	gcc -c $^ -o $@ -I./include

./build/matrix.o: ./src/matrix.c
	gcc -c $^ -o $@ -I./include

./build/%.o: ./src/%.c
	gcc -c $^ -o $@ -I./include

./build/libLab14.a: ./build/matrix.o
	ar rcs $@ $^

clean:
	rm -rf ./*.out ./build
