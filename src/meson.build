# inlcude directorie
global_inc = include_directories('../include')

#deps = cc.find_library('boost_program_options', required: true)

# 源文件: 子文件夹中使用sources += 添加源文件
global_sources += files(['main.cpp'])

# add subdirectory: 子文件夹中使用sources += 添加源文件
subdir('lang')
subdir('character')
subdir('util')
subdir('lib/sharedlib/StringUtil')
subdir('lib/staticlib/math')

# 包含子项目并获取依赖
lib_jsonutil_sub = subproject('jsonutil')
lib_jsonutil_dep = lib_jsonutil_sub.get_variable('lib_jsonutil_dep')
global_deps += lib_jsonutil_dep

lib_network_sub = subproject('network')
lib_network_dep = lib_network_sub.get_variable('lib_network_dep')
global_deps += lib_network_dep

lib_spdlog_dep = dependency('spdlog', required: false)
if not lib_spdlog_dep.found()
    cmake = import('cmake')
    #-DSPDLOG_BUILD_SHARED=ON -DCMAKE_BUILD_TYPE=Release
    lib_spdlog_cmake = cmake.subproject('spdlog', cmake_options: ['-DSPDLOG_BUILD_SHARED=ON', '-DCMAKE_BUILD_TYPE=Release'])
    lib_spdlog_dep = lib_spdlog_cmake.dependency('spdlog')
endif
global_deps += lib_spdlog_dep

lib_yamlcpp_dep = dependency('yaml-cpp', required: false)
if not lib_yamlcpp_dep.found()
    cmake = import('cmake')
    #-DCMAKE_BUILD_TYPE=Release; -DYAML_CPP_BUILD_TESTS=OFF;
    lib_yamlcpp_cmake = cmake.subproject('yaml-cpp', cmake_options: ['-DBUILD_SHARED_LIBS=ON', '-DYAML_CPP_BUILD_TESTS=ON', '-DCMAKE_BUILD_TYPE=Release'])
    lib_yamlcpp_dep = lib_yamlcpp_cmake.dependency('yaml-cpp')
    #install_data(join_paths(project_build_root, 'subprojects', 'yaml-cpp-yaml-cpp-0.9.0', 'libyaml_cpp.dll'), install_dir: join_paths(get_option('bindir')) )
endif
global_deps += lib_yamlcpp_dep

## 链接子文件夹中的源文件
#sources += lang_sources
#sources += character_sources
#sources += util_sources

## 汇总所有的源文件"如果要在顶级meson编译等情况"
#global_sources = sources


# 编译后的文件名, 编译的文件dependencies: deps, links
#exe = executable(get_option('main_exe_name'), 
#    sources,
#    dependencies: [lib_jsonutil_dep, lib_network_dep],
#    link_with: [libmath_add, libutil_add],
#    include_directories: global_inc,
#    install: true)
