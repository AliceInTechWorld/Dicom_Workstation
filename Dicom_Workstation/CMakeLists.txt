# CMakeList.txt : CMake project for Dicom_Workstation, include source and define
# project specific logic here.
#

# Generate extra C++ code for adding Q Objects line signals & slots using MOC (meta-object compiler)
set(CMAKE_AUTOMOC ON)

# Find the Qt & DCMTK packages
find_package(Qt6 REQUIRED COMPONENTS Widgets)
find_package(DCMTK CONFIG REQUIRED)

# Add source to this project's executable.
add_executable (Dicom_Workstation 
				"src/main.cpp"
)
# Where the compiler looks for headers (#include "dw/...").
target_include_directories(Dicom_Workstation PRIVATE include)

# Link all the Qt libraries to the program.
target_link_libraries(Dicom_Workstation PRIVATE Qt6::Widgets DCMTK::DCMTK)

if (CMAKE_VERSION VERSION_GREATER 3.12)
  #set_property(TARGET Dicom_Workstation PROPERTY CXX_STANDARD 20)

  # Prevent decaying by setting the C++ standart to C++ 20
  set_target_properties(Dicom_Workstation PROPERTIES
    CXX_STANDARD 20
    CXX_STANDARD_REQUIRED ON
)
endif()

# TODO: Add tests and install targets if needed.
