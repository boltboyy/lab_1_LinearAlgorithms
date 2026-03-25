# CMakeList.txt : CMake project for LinearAlgorithms, include source and define
# project specific logic here.
#

# Add source to this project's executable.
add_executable (LinearAlgorithms "LinearAlgorithms.cpp" "LinearAlgorithms.h")

if (CMAKE_VERSION VERSION_GREATER 3.12)
  set_property(TARGET LinearAlgorithms PROPERTY CXX_STANDARD 20)
endif()

# TODO: Add tests and install targets if needed.
