.PHONY: all test ${PROJECTNAME}.a gcov_report clean rebuild
CC=gcc
CFLAG = -std=c11 -Wall -Wextra -Werror
LFLAG = -lcheck -lsubunit -lm
PROJECTNAME = s21_matrix
SOURCE = $(wildcard s21_*.c)
ADD_LIB := -lm -lcheck -lsubunit

all: clean ${PROJECTNAME}.a test gcov_report

${PROJECTNAME}.a: 
	$(CC) $(CFLAG) -c ${SOURCE} 
	ar rc ${PROJECTNAME}.a *.o
	ranlib ${PROJECTNAME}.a
	rm -rf *.o

test: clean ${PROJECTNAME}.a
	$(CC) $(CFLAG) ./test/test*.c ${PROJECTNAME}.a $(LFLAG) -o check 
	./check
	rm -rf check
	
clean:
	rm -rf *.o *.a *.gcda *.gcno *.info check gcov_html_rep check_val gcov_report
	

gcov_report: 
	$(CC) $(CFLAG) ./test/test*.c $(SOURCE) --coverage $(LFLAG) -lgcov -o gcov_report
	./gcov_report
	lcov -t "./gcov_report" -o gcov_report.info -c -d .
	genhtml -o gcov_html_rep gcov_report.info
	rm -rf *.gcda *.gcno *.info gcov_report

valgrind_test: ${PROJECTNAME}.a
	$(CC) $(CFLAG) ./test/test*.c ${PROJECTNAME}.a $(LFLAG) -o check_val
	CK_FORK=no valgrind  --leak-check=full --show-leak-kinds=all --show-leak-kinds=all -s  ./check_val
	rm -rf check_val

rebuild: clean ${PROJECTNAME}.a
