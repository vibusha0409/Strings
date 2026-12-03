1. What is strtok()?
strtok() stands for String Tokenization.

It is used to split a string into smaller pieces called tokens, based on a delimiter.

A delimiter is a character that separates parts of a string.

For example:
char str[] = "Hello World C Programming";


Suppose we want to split this string wherever there is a space.
Original string
Hello World C Programming

After splitting using spaces
Hello

World

C

Programming


Each separated word is called a token.
2. Syntax
strtok(string, delimiter);


It takes two arguments:
- string – the string that we want to split.
- delimiter – the character(s) used to split the string.
3. Full C program
#include <stdio.h>
#include <string.h>

int main()
{
    char str[] = "Hello World C Programming";

    char *p;

    p = strtok(str, " ");

    while(p != NULL)
    {
        printf("%s\n", p);

        p = strtok(NULL, " ");
    }

    return 0;
}


Output:
Hello
World
C
Programming


4. Understand the most important part
Let's understand these two statements:
p = strtok(str, " ");


p = strtok(NULL, " ");


First statement:
p = strtok(str, " ");


- We pass the original string.
- strtok() finds the first space.
- It replaces that delimiter with '\0'.
- It returns the address of the first token.
So p points to "Hello".

Second statement:
p = strtok(NULL, " ");


Here comes the interesting part!

Why NULL instead of str?

Because strtok() remembers where it stopped in the previous call.

When we pass NULL, it continues searching from where it stopped.

It returns the next token.

This continues until no more tokens are available.
5. Why do we use a pointer?
Look at:
char *p;


strtok() returns a pointer to the beginning of each token.

Therefore, we use a pointer to store the returned address.

And:
printf("%s", p);


We use %s because p points to a string (the current token).

Important: strtok() modifies the original string by replacing delimiters with '\0'. So don't use it directly on a string literal.
  in printf what happens if i give *p
Good question! Let's understand the difference.

In our program:

char *p;
p = strtok(str, " ");

p stores the address of the first token.

Now compare:

1. printf("%s", p);
Prints the entire token (string).

Output:

Hello
2. printf("%c", *p);
*p dereferences the pointer, meaning it accesses the character at the address stored in p.

Output:

H
3. printf("%p", (void*)p);
Prints the memory address stored in p.

Output: Something like 0x7ffe... (the actual address varies).

Remember this:

Expression

Meaning

p

Address of the token

*p

First character of the token

%s, p

Prints the entire token

%c, *p

Prints the first character

%p, (void*)p

Prints the address
