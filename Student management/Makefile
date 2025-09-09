objects = main.o Student.o StudentManager.o

main: $(objects)
	g++ -o main $(objects)

main.o: src/student_management_main.cpp include/Student.h include/StudentManager.h
	g++ -g -c src/student_management_main.cpp -o main.o

Student.o: src/Student.cpp include/Student.h
	g++ -g -c src/Student.cpp -o Student.o

StudentManager.o: src/StudentManager.cpp include/Student.h include/StudentManager.h
	g++ -g -c src/StudentManager.cpp -o StudentManager.o

.PHONY: clean
clean:
	del main.exe $(objects)
