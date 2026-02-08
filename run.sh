cmake -G "Unix Makefiles" -B build -S . -D CMAKE_BUILD_TYPE=Release
cmake --build build
./build/example