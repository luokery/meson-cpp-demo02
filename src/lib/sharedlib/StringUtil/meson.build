# add source files
#sources = files('StringUtil.cpp', 'DateUtil.cpp')
#sources2 = files('DateUtil.cpp')
lib_sources_stringutil = files(['StringUtil.cpp'])

global_sources += lib_sources_stringutil

# 编译配置
build_soversion = '1'
build_name = 'util_add'
build_file_name = 'lib' + build_name + '-' + build_soversion + '.dll'

# -------- 安装配置 --------
# 安装动态dll
#install_data(join_paths(project_build_root, 'src', 'util', build_file_name), install_dir: join_paths(project_build_root, get_option('bindir')) )

# create shared lib
# soversion表示版本兼容, 一般跟着version的大版本变: 如version(2.0.0) soversion: '2'
libutil_add = shared_library(build_name, 
    lib_sources_stringutil,
    version: '1.0.0', soversion: build_soversion,
    include_directories: include_directories('../../../../include'),
    install: true)


