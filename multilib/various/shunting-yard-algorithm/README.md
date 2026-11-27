# shunting-yard-algorithm

various · 0 at the top level (kactl / tier 1) · 5 in `other/` (tier 2)

Dijkstra's shunting-yard algorithm parses infix arithmetic expressions using an operator stack and a value stack, handling operator precedence, associativity, parentheses and unary signs; variants either evaluate directly or convert to postfix/RPN. Use it to evaluate expressions built from +, -, *, /, % in O(n) time over the expression length.

Also called: shunting-yard, infix-to-postfix, infix-to-rpn, expression-evaluation, expression-parser, operator-precedence

| file | source | scope | notes | original |
|---|---|---|---|---|
| [other/ShahjalalShohag__Expression_Parsing.cpp](other/ShahjalalShohag__Expression_Parsing.cpp) | ShahjalalShohag/code-library | specialized: integer arithmetic with + - * / only |  | [Miscellaneous/Expression Parsing.cpp](https://github.com/ShahjalalShohag/code-library/blob/0884be6ab81fce26b8bba76d6013b3fcaadd92fd/Miscellaneous/Expression%20Parsing.cpp) |
| [other/brunomaletta__parsing.cpp](other/brunomaletta__parsing.cpp) | brunomaletta/Biblioteca | specialized: integer arithmetic expressions only (+ - * /, parentheses, unary +/-) |  | [Codigo/Problemas/parsing.cpp](https://github.com/brunomaletta/Biblioteca/blob/967190dc9973782e9feb3328691ead3168b47f87/Codigo/Problemas/parsing.cpp) |
| [other/indy256__ExpressionParserShuntingYard.java](other/indy256__ExpressionParserShuntingYard.java) | indy256/codelibrary | specialized: integer arithmetic with +, -, *, /, % and parentheses only |  | [java/parsing/ExpressionParserShuntingYard.java](https://github.com/indy256/codelibrary/blob/3f9b810e4043260aab8127465fc392c0a81c21b4/java/parsing/ExpressionParserShuntingYard.java) |
| [other/indy256__expression_parser_shunting_yard.cpp](other/indy256__expression_parser_shunting_yard.cpp) | indy256/codelibrary | specialized: single-digit integer operands and operators + - * / with int arithmetic |  | [cpp/parsing/expression_parser_shunting_yard.cpp](https://github.com/indy256/codelibrary/blob/3f9b810e4043260aab8127465fc392c0a81c21b4/cpp/parsing/expression_parser_shunting_yard.cpp) |
| [other/spaghetti-source__infix_to_postfix.cc](other/spaghetti-source__infix_to_postfix.cc) | spaghetti-source/algorithm | specialized: single-character operands/operators with a fixed precedence table and parentheses only |  | [string/infix_to_postfix.cc](https://github.com/spaghetti-source/algorithm/blob/4fdac8202e26def25c1baf9127aaaed6a2c9f7c7/string/infix_to_postfix.cc) |
