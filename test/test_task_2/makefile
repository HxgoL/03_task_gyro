all:
	$(MAKE) -C ../..

	heptc -I ../../build -target c test_unit/unit_tests.ept
	heptc -I ../../build -target c mock_test/mock_tests.ept

	gcc -Wall -I../../harness -I../../build/gyro_c -I../../build/gyro_types_c main.c unit_tests_c/*.c mock_tests_c/*.c ../../build/gyro*.o -lm -o test_task2

clean:
	rm -rf unit_tests_c mock_tests_c
	rm -f *.epci *.epo test_task2
