# 项目
project(
    'meson_cpp_demo02', 
    'cpp', 
    version: files('VERSIONFILE'), 
    meson_version : '>=1.5.0', 
    default_options: [
        'buildtype=debug',
        'cpp_std=c++20',
        'warning_level=2',
    ]
)

# set up some global vars for compiler, platform, configuration, etc.
# 设置全局变量: 如: 编译器, 平台, 配置, 运行环境等等
cc = meson.get_compiler('cpp')
project_source_root = meson.current_source_dir()
project_build_root = meson.current_build_dir()
host_system = host_machine.system()

# 打印变量
message('编译器名称: ' + cc.get_id())
message('构建源代码路径: ' + project_source_root)
message('项目构建路径: ' + project_build_root)
message('构建文件夹名称: ' + get_option('bindir'))
message('构建目标系统: ' + host_system)

message('安装路径: ' + join_paths(project_build_root, get_option('bindir')))



# -------- 安装配置 --------
# 将data下的所有文件安装到bin目录: 基于根目录bin = c:\bin
install_subdir( 'data', install_dir: get_option('bindir') )
install_subdir( 'docs', install_dir: get_option('bindir') )
install_subdir( 'config', install_dir: get_option('bindir') )
install_data( 'README.md', install_dir: get_option('bindir') )

# 可执行文件
#install_data(join_paths(project_build_root, 'src', get_option('main_exe_name') + '.exe'), install_dir: join_paths(project_build_root, get_option('bindir')) )

# 需要的dll(子项目和工程内部的库, 在库的meson.build做拷贝配置)


# 安装头文件(导出)
install_headers('include/math/c_add.h', install_dir: join_paths(get_option('bindir'), get_option('includedir'), 'math') )

# 设置 SPDLOG_ACTIVE_LEVEL 为 INFO (其他可选值: TRACE, DEBUG, INFO, WARN, ERROR, CRITICAL, OFF)
add_project_arguments('-DSPDLOG_ACTIVE_LEVEL=SPDLOG_LEVEL_TRACE', language: 'cpp')

# 源文件: 子文件夹中使用global_sources += 添加源文件;
global_sources = []
# 依赖: 子文件夹中使用global_deps += 添加依赖;
global_deps = []
# 头文件: (inlcude directorie)
global_inc = include_directories('include')
# 链接: 
global_link_with = []

# 添加子目录(add subdirectory): 包含子目录的meson.build;
subdir('src')

# 依赖
#dependency()
# 使用系统安装的 spdlog（需已安装）
#spdlog_dep = dependency('spdlog', required: false)
#spdlog_dep = subproject('spdlog').get_variable('spdlog_dep')

# 第三方库或者源文件: mylib加入dependencies中, third_party_inc加入include_directories中
#mylib = cc.find_library('mylib', dirs: join_paths(meson.source_root(), 'third_party', 'lib'))
third_party_inc = include_directories('third_party/include')

#my_add_lib = shared_library(
#    'myadd',
#    ['math/add.cpp', 'math/add.h']
#)

# 链接子文件夹中的源文件
#message('----: ' + sources)
#sources = src_sources

#dependencies:[lib_jsonutil_dep, lib_network_dep, lib_spdlog_dep, lib_yamlcpp_dep],
#link_with: [libmath_add, libutil_add],
# 编译后的文件名, 编译的文件dependencies: deps, links
exe = executable(get_option('main_exe_name'), 
    global_sources,
    dependencies: global_deps,
    link_with: global_link_with,
    include_directories: [global_inc, third_party_inc],
    install: true)

