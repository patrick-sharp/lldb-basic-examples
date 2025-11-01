# LLDB notes

## how to build

* cd into this project's root directory
* run the `./build.sh` script

## lldb commands

```sh
lldb main
```

```lldb
help breakpoint set
breakpoint set --selector func2

breakpoint list
breakpoint set --file main.c --line 9
br s --file main.c --line 9
breakpoint delete 1

breakpoint delete
breakpoint set --file main.c --line 14 --condition 'i == 3' --breakpoint-name half_loop

breakpoint list 1
breakpoint list half_loop

# note that breakpoint modify can only modify some attributes
# as far as I can tell, you can't modify the location of a breakpoint
#  --condition (-c) Specifies an expression that must evaluate to true in order for the breakpoint to stop
#  --ignore-count (-i) Specifies the number of times the breakpoint is skipped before stopping
#  --one-shot (-o) Removes the breakpoint the first time it stops
#  --queue-name (-q) Specifies the name of the queue on which the breakpoint stops
#  --thread-name (-T) Specifies the name of the thread on which the breakpoint stops
#  --thread-id (-t) Specifies the ID (TID) of the thread on which the breakpoint stops
#  --thread-index (-x) Specifies the index of the thread on which the breakpoint stops

# the "1" in this command is the breakpoint id
breakpoint modify --condition 'i == 4' 1
# can modify breakpoints by name if they have one
breakpoint modify --condition 'i == 5' half_loop

# save breakpoints to a file
breakpoint write -f breakpoints.json

# append breakpoints to file
breakpoint set --file main.c --line 21
breakpoint write -af breakpoints.json

# read breakpoints from file with a certain breakpoint-name
breakpoint read -f breakpoints.json -N half_loop 

# some advanced stuff
help breakpoint command add
breakpoint command add 1.1

run
exit
```
