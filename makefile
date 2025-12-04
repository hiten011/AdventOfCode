# Run program like: make q1 → ./q1.out < q1.txt
%: %.out %.txt
	./$< < $*.txt

# Compile .cpp into .out with full warnings
%.out: %.cpp
	g++ -std=c++17 -Wall -Wextra -Werror $< -o $@
