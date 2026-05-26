# add source files
lib_sources_math = files('c_add.cpp')

global_sources += lib_sources_math

# create static lib
libmath_add = static_library('math_add', 
    lib_sources_math,
    include_directories: include_directories('../../../../include'))

global_link_with += libmath_add
