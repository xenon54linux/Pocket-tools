clear
echo "Debug Mode "
echo "Getting Dir ready"
cd '/home/xenon/Documents/Pocket tools'

echo "Building"
cmake -S . -B dbuild -DCMAKE_BUILD_TYPE=Debug
cmake --build dbuild


echo "Running"
cd dbuild
gdb --args defdir $@






