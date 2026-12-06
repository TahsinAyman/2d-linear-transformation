cmake_minimum_required(VERSION 3.15)
project(app)

file(GLOB LIB_FILES ${CMAKE_CURRENT_SOURCE_DIR}/src/lib/*.cpp)
set(DIST_DIR "${CMAKE_SOURCE_DIR}/dist")

# Libraries
add_library(${PROJECT_NAME}-lib # Library File Name
  ${LIB_FILES}
)
target_include_directories(${PROJECT_NAME}-lib PUBLIC src/include)


add_executable(${PROJECT_NAME}.out src/main.cpp)
target_link_libraries(${PROJECT_NAME}.out PRIVATE ${PROJECT_NAME}-lib) # Linking library

add_executable(${PROJECT_NAME}.test src/test.cpp)
target_link_libraries(${PROJECT_NAME}.test PRIVATE ${PROJECT_NAME}-lib) # Linking library

install(TARGETS ${PROJECT_NAME}.out ${PROJECT_NAME}-lib
  RUNTIME DESTINATION ${DIST_DIR}/bin
  LIBRARY DESTINATION ${DIST_DIR}/lib
  ARCHIVE DESTINATION ${DIST_DIR}/lib
  INCLUDES DESTINATION ${DIST_DIR}/include
)

install(
  DIRECTORY ${CMAKE_CURRENT_SOURCE_DIR}/src/include DESTINATION ${DIST_DIR}
  FILES_MATCHING PATTERN "*.h" PATTERN "*.hpp"
)
