$env:PATH += ";C:\cmake-4.4.4-windows-x86_64\bin" 
$env:PATH += ";C:\MinGW\bin"
cmake --preset mingw-debug  
cmake --version
cmake -S . -B build -G "MinGW Makefiles" -DCMAKE_BUILD_TYPE=Debug