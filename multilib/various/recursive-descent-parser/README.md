# recursive-descent-parser

various · 1 at the top level (kactl / tier 1) · 6 in `other/` (tier 2)

A hand-written recursive-descent parser that evaluates arithmetic expressions by splitting the grammar into precedence levels (expression/term/factor), typically with a small tokenizer, supporting + - * /, parentheses and unary minus over ints or doubles. It runs in O(n) time and O(n) recursion/AST space, and is used when a small dependency-free expression evaluator is needed.

Also called: expression-parser, arithmetic-expression-evaluator, expression-evaluator, calculator-parser, infix-expression-parser, recursive-descent

| file | source | scope | notes | original |
|---|---|---|---|---|
| [beet-aizu__parse.cpp](beet-aizu__parse.cpp) | beet-aizu/library | specialized: integer arithmetic expressions with +, -, *, / and parentheses only; no whitespace or unary operators |  | [string/parse.cpp](https://github.com/beet-aizu/library/blob/4f26a088ff995dd9fc2612dbbafef9b56bdb0c61/string/parse.cpp) |
| [other/bqi343__ExprParse.h](other/bqi343__ExprParse.h) | bqi343/cp-notebook | specialized: modular expressions only; operators + - * and parentheses; fixed modulus; returns -1 on invalid input |  | [Implementations/content/numerical/Arithmetic/ExprParse.h](https://github.com/bqi343/cp-notebook/blob/292c614b7b83c355b188234966b3b336bc009f16/Implementations/content/numerical/Arithmetic/ExprParse.h) |
| [other/indy256__Calc2.java](other/indy256__Calc2.java) | indy256/codelibrary | specialized: double-precision arithmetic with +, -, *, /, parentheses, unary minus, and sin only |  | [java/parsing/Calc2.java](https://github.com/indy256/codelibrary/blob/3f9b810e4043260aab8127465fc392c0a81c21b4/java/parsing/Calc2.java) |
| [other/indy256__ExpressionParserRecursiveDescent.java](other/indy256__ExpressionParserRecursiveDescent.java) | indy256/codelibrary | specialized: floating-point arithmetic with +, -, *, / and parentheses; ^ recognized but unused |  | [java/parsing/ExpressionParserRecursiveDescent.java](https://github.com/indy256/codelibrary/blob/3f9b810e4043260aab8127465fc392c0a81c21b4/java/parsing/ExpressionParserRecursiveDescent.java) |
| [other/indy256__RecursiveDescentParser.java](other/indy256__RecursiveDescentParser.java) | indy256/codelibrary | specialized: fixed toy-language grammar with single-letter variables, decimal integer constants, operators + - < =, if/else/while/do, braces and semicolons |  | [java/parsing/RecursiveDescentParser.java](https://github.com/indy256/codelibrary/blob/3f9b810e4043260aab8127465fc392c0a81c21b4/java/parsing/RecursiveDescentParser.java) |
| [other/potatoesandfrenchfries__ExprParse.h](other/potatoesandfrenchfries__ExprParse.h) | potatoesandfrenchfries/kactl (adds an algorithm kactl lacks) | specialized: integer expressions with + - * /, unary signs and parentheses only |  | [content/appendix/ExprParse.h](https://github.com/potatoesandfrenchfries/kactl/blob/a5d04e4e14076ca4abfd0a270959d441045bce8b/content/appendix/ExprParse.h) |
| [other/spaghetti-source__NFAtoDFA.cc](other/spaghetti-source__NFAtoDFA.cc) | spaghetti-source/algorithm | multi | multi-purpose file, main folder: subset-construction | [string/NFAtoDFA.cc](https://github.com/spaghetti-source/algorithm/blob/4fdac8202e26def25c1baf9127aaaed6a2c9f7c7/string/NFAtoDFA.cc) |
