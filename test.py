import subprocess

# Define the command to compile and run your C++ program
CPP_COMMAND = "g++ src/main.cpp -o myprogram && ./a.out"

# Command to open a new terminal in i3
I3_CMD = "i3-msg exec 'gnome-terminal --geometry=80x24+100+100'"

# Execute the i3 command to open a new terminal
subprocess.run(I3_CMD, shell=True)

# Execute the C++ compilation and execution in the newly opened terminal
subprocess.Popen(CPP_COMMAND, shell=True)
