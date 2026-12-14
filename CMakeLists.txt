cmake_minimum_required (VERSION 3.29)
project (VulkanBase)

list (APPEND CMAKE_MODULE_PATH "${CMAKE_CURRENT_LIST_DIR}/CMake")

find_package (Vulkan 1.4.335 REQUIRED)
find_package (glfw3 REQUIRED)

add_executable (main
  main.cpp
  Application.h
  Application.cpp 
)

set_target_properties (main PROPERTIES CXX_STANDARD 20)

target_link_libraries (main PRIVATE Vulkan::Vulkan glfw)

target_compile_definitions (main PRIVATE
  VULKAN_HPP_DISPATCH_LOADER_DYNAMIC=1
  VULKAN_HPP_NO_STRUCT_CONSTRUCTORS=1
  VULKAN_HPP_HANDLE_ERROR_OUT_OF_DATE_AS_SUCCESS
)

if (WIN32)
  set_target_properties (main PROPERTIES RUNTIME_OUTPUT_DIRECTORY ${CMAKE_BINARY_DIR}/$<CONFIG>)
endif()