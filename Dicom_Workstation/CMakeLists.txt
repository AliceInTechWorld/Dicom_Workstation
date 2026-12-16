# CMakeList.txt : CMake project for Dicom_Workstation, include source and define
# project specific logic here.
#

# Generate extra C++ code for adding Q Objects line signals & slots using MOC (meta-object compiler)
set(CMAKE_AUTOMOC ON)

# Turn .ui designer files into C++ automatically
set(CMAKE_AUTOUIC ON)

# Build .qrc resource files (in \icons) into the program
set(CMAKE_AUTORCC ON)

# Find the Qt & DCMTK packages
find_package(Qt6 REQUIRED COMPONENTS Widgets)
find_package(DCMTK CONFIG REQUIRED)

# Add source to this project's executable.
add_executable (Dicom_Workstation 
				"src/main.cpp"
				"src/view/MainView.cpp"
				"src/view/MainView.ui"
				"include/dw/app/view/MainView.h"
				"src/view/StudyBrowserView.cpp"
				"include/dw/app/view/StudyBrowserView.h"
				"include/dw/app/Constants.h"
				"include/dw/app/view/ThumbNailView.h"
				"src/view/ThumbNailView.cpp"
				"include/dw/app/view/ImageView.h"
				"src/view/ImageView.cpp"
				"include/dw/app/view/ImageInfoView.h"
				"src/view/ImageInfoView.cpp"
				"include/dw/app/model/DicomInfo.h"
				"src/model/DicomInfo.cpp"
				"resources/resources.qrc"
				include/dw/app/model/DicomFileReader.h
				src/model/DicomFileReader.cpp
				include/dw/app/controller/StudyController.h
				src/controller/StudyController.cpp

)

# Where the compiler looks for headers (#include "dw/...").
#target_include_directories(Dicom_Workstation PRIVATE include)
target_include_directories(Dicom_Workstation PRIVATE include/dw/app)

# Link all the Qt libraries to the program.
target_link_libraries(Dicom_Workstation PRIVATE Qt6::Widgets DCMTK::DCMTK)

# Copy Qt's plugins next to the .exe after each build.
# Qt needs "platforms" to open a window and "styles" for the modern Windows look.
set(QT_PLUGIN_SRC "${VCPKG_INSTALLED_DIR}/${VCPKG_TARGET_TRIPLET}/$<$<CONFIG:Debug>:debug/>Qt6/plugins")

add_custom_command(TARGET Dicom_Workstation POST_BUILD
    COMMAND ${CMAKE_COMMAND} -E copy_directory "${QT_PLUGIN_SRC}/platforms" "$<TARGET_FILE_DIR:Dicom_Workstation>/platforms"
    COMMAND ${CMAKE_COMMAND} -E copy_directory "${QT_PLUGIN_SRC}/styles"    "$<TARGET_FILE_DIR:Dicom_Workstation>/styles"
)

if (CMAKE_VERSION VERSION_GREATER 3.12)
  #set_property(TARGET Dicom_Workstation PROPERTY CXX_STANDARD 20)

  # Prevent decaying by setting the C++ standart to C++ 20
  set_target_properties(Dicom_Workstation PROPERTIES
    CXX_STANDARD 20
    CXX_STANDARD_REQUIRED ON
)
endif()

# TODO: Add tests and install targets if needed.
