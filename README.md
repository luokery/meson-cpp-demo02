# meson-cpp-demo02
[English document](README.en.md)

#### 介绍

***

cpp模板项目, 使用meson构建.

项目中使用了静态库, 动态库连接编译, 调用了子项目编译的动态链接库.

#### 软件架构

***

软件架构说明

1. 项目构建: meson
2. 编译器:  MinGW-w64:g++
3. 构建系统: ninja

#### 安装教程

***

##### 1. 初始化构建目录

```Shell
meson setup build

# 环境复杂的情况下使用: 如系统中多编译器, 需要指定特定/版本的编译器
meson setup build --native-file=meson.native
```

##### 2. 编译/构建(重复/增量)

```Shell
meson compile -C build
```

##### 3. 安装

拷贝生成的可执行文件和依赖库到到bin中, 否则自己拷贝

```Shell
meson install --destdir=. -C build

# 仅安装已更改的文件(不重新构建)
meson install --no-rebuild --only-changed --destdir=. -C build
```

##### 4. 运行

```Shell
./build/bin/hello
# 自己拷贝需要的库(非install运行)
./build/src/hello
```

###### 扩展阅读

[Moson Expand Reading](docs/moson.md)

#### 使用说明

***

1. xxxx
2. xxxx
3. xxxx

#### 参与贡献

1. Fork 本仓库
2. 新建 Feat\_xxx 分支
3. 提交代码
4. 新建 Pull Request

#### 特技

1. 使用 Readme\_XXX.md 来支持不同的语言，例如 Readme\_en.md, Readme\_zh.md
2. Gitee 官方博客 [blog.gitee.com](https://blog.gitee.com)
3. 你可以 <https://gitee.com/explore> 这个地址来了解 Gitee 上的优秀开源项目
4. [GVP](https://gitee.com/gvp) 全称是 Gitee 最有价值开源项目，是综合评定出的优秀开源项目
5. Gitee 官方提供的使用手册 <https://gitee.com/help>
6. Gitee 封面人物是一档用来展示 Gitee 会员风采的栏目 <https://gitee.com/gitee-stars/>




nvcc --compiler-bindir C:\sdk\w64devkit\bin\gcc.exe prog.cu -o test