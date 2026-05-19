# add source files
sources = files('json.cpp')

# create shared lib
# soversion表示版本兼容, 一般跟着version的大版本变: 如version(2.0.0) soversion: '2'
lib_jsonutil = shared_library('jsonutil', 
    sources,
    version: '1.2.3', soversion: '1',
    include_directories: include_directories('../../include'),
    install: true)


