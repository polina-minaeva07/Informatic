cmake_minimum_required(VERSION 3.10)
project(STL)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

set(COMMON_SRC 
    src/subvector.cpp 
    src/subforwardlist.cpp
    src/subset.cpp
    src/help.cpp
)

add_executable(vector_vs_subvector 
    src/vector_vs_subvector.cpp 
    ${COMMON_SRC}
)

add_executable(compare_insert 
    src/compare_insert.cpp 
    ${COMMON_SRC}
)

add_executable(compare_erase 
    src/compare_erase.cpp 
    ${COMMON_SRC}
)

add_executable(list_push_front 
    src/list_push_front.cpp 
    ${COMMON_SRC}
)

add_executable(list_pop_front 
    src/list_pop_front.cpp 
    ${COMMON_SRC}
)

add_executable(set_map 
    src/set_map.cpp 
    ${COMMON_SRC}
)

add_executable(all_compare 
    src/all_compare.cpp 
    ${COMMON_SRC}
)

target_include_directories(vector_vs_subvector PUBLIC include)
target_include_directories(compare_insert PUBLIC include)
target_include_directories(compare_erase PUBLIC include)
target_include_directories(list_push_front PUBLIC include)
target_include_directories(list_pop_front PUBLIC include)
target_include_directories(set_map PUBLIC include)
target_include_directories(all_compare PUBLIC include)