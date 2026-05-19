# Moson Expand Reading


# 1. 初始化构建目录
***

```shell
# debug 构建类型(默认: -Dbuildtype=debug)
meson setup build1 -Dbuildtype=debug

# release 构建类型(使用release与build区分)
meson setup release -Dbuildtype=release
```
## 指定自定义的安装根目录进行编译配置
```shell
meson setup build --prefix=C:\meson-cpp-demo02

meson setup build --prefix=C:\meson-cpp-demo02 -Dbuildtype=debug
```
## -- 重新配置
```shell
meson --reconfigure build

meson --reconfigure build -Dprefix=C:\meson-cpp-demo02
```

# 2. 编译/构建(重复/增量)
***

```shell
meson compile -C build
```
# 清理编译/构建
```shell
ninja clean -C build
```

# 测试
```shell
meson test -C build
```
# 安装(推荐用meson命令, 因为自动提权)
```shell
# 安装到当前目录(use): 安装到当前目录的bin中, build/bin
meson install --destdir=. -C build

meson install --destdir=/bin -C <build-dir>

# 安装到默认目录: 不同平台不同路径, win: c:/bin;c:/lib;等
meson install -C build
ninja -C build install

# 仅安装已更改的文件(不重新构建)
meson install --no-rebuild --only-changed -C <build-dir>
meson install --no-rebuild --only-changed --destdir=. -C build

# 安装到自定义目录(如打包或测试环境: 通过环境变量DESTDIR)
DESTDIR=C:\meson-cpp-demo02\build\bin
meson install -C <build-dir>
```
# 3.运行
***
```shell
./build/bin/hello
# 自己拷贝需要的库(非install运行)
./build/src/hello
```

# 扩展
***
## meson配置信息
```shell
# 查看配置信息
meson configure build

# 设置构建类型
meson configure -C build -Dbuildtype=release

# 重新配置
meson --reconfigure build
```
## 

## 链接源文件
```python

#方式1: 直接链接源文件
# 源文件
sources = files(['main.cpp', 'util/DateUtil.cpp'])

## 链接子文件夹中的源文件
sources += lang_sources
sources += character_sources

#方式2: 直接链接源文件
ss = source_set()           # 创建源文件集合
ss.add('src/main.c')        # 添加单个文件
ss.add('src/utils/*.c')     # 添加通配匹配的文件
ss.add_all('src')           # 递归添加 src/ 下所有源文件(需子目录已配置) 这种方式需要排除项目中的静态/动态库
ss.add_all('lang')           # 递归添加 lang/ 下所有源文件(需子目录已配置)

# 必须显式包含子目录
subdir('src')               # 确保子目录构建规则被加载
subdir('lang')              # 确保子目录构建规则被加载

# 在最终目标中使用
executable('myapp', sources: ss)



```




