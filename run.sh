clear
echo "Getting Dir ready"
cd '/home/xenon/Documents/Pocket tools'
echo ""
echo ""


echo "Building"
cmake -S . -B build
echo ""
echo ""

echo "Making"
cd build 
make
cd ..
echo ""
echo ""


echo "Running"
./build/defdir $@
