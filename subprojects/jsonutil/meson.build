# 项目
project('meson_cpp_demo02_json', 'cpp', version: '0.0', meson_version : '>=1.5.0', default_options: ['cpp_std=c++23'])

# set up some global vars for compiler, platform, configuration, etc.
# 设置全局变量: 如: 编译器, 平台, 配置, 运行环境等等
cc = meson.get_compiler('cpp')
project_source_root = meson.current_source_dir()
project_build_root = meson.current_build_dir()

message(cc.get_id())
message(project_source_root)
message(project_build_root)
message(get_option('bindir'))

# inlcude directorie
global_inc = include_directories('include')

# 将data下的所有文件安装到bin目录: 基于根目录bin = c:\bin

# 安装头文件(导出)

# 添加子目录(add subdirectory): 包含子目录的meson.build;
subdir('src')

lib_jsonutil_dep = declare_dependency(
    link_with: lib_jsonutil,
    include_directories: include_directories('include')
)


