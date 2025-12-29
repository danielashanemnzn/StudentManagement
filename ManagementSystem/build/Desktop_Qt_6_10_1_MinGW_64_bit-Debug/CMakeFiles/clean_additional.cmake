# Additional clean files
cmake_minimum_required(VERSION 3.16)

if("${CONFIG}" STREQUAL "" OR "${CONFIG}" STREQUAL "Debug")
  file(REMOVE_RECURSE
  "CMakeFiles\\ManagementSystem_autogen.dir\\AutogenUsed.txt"
  "CMakeFiles\\ManagementSystem_autogen.dir\\ParseCache.txt"
  "ManagementSystem_autogen"
  )
endif()
