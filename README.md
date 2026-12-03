# practise

Just some C++ practise. Right now it's about Arrays, Strings and Sets.

## What's in it

- **Arrays** - a C-Style Array and a C++ Array (`std::array`), both with a length of 5. They get filled with 0 to 4 and printed
- **Strings** - a string with "Hello World". Since a string is a array, you can print the 4th char with C-Style (`str[4]`) or C++ syntax (`str.at(4)`)
- **Sets** - a set with 1, 6 and 8. Then 12 gets inserted and 1 gets erased, after every step it prints the whole set

After every part there is a link to cppreference, look there for more.

## How to run it

Open `practise.slnx` in Visual Studio and press Ctrl + F5.
Or with g++: `g++ -std=c++20 practise.cpp -o practise` then `./practise`
You need C++20 for it.

## Output
(the full program output, which I checked by building and running it)