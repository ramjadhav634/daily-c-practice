# Daily C Practice

One C practice problem a day, solved and written by me, Ram.

I'm an electronics engineer moving from hardware design into embedded software and firmware. This repo keeps my daily C practice in one place, so I can see my progress and come back to old solutions when I revise.

## Layout

Each day gets its own folder, named with the day number and the topic:

```
day15-function-pointers/
    calculator.c
    README.md      <- one line: what the problem asks
```

## Building

Every solution builds on its own with gcc:

```
gcc -Wall -Wextra -o calculator calculator.c
./calculator
```
