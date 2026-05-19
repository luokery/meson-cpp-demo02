# libnetwork

#### 介绍
libnetwork 是一个网络库, 提供了网络相关的函数.
项目只是作为示例, 实际项目中需要根据具体需求进行调整.

#### 软件架构
软件架构说明
1.  项目构建: meson
2.  编译器:  MinGW-w64:g++
3.  构建系统: ninja

#### 安装教程

1.  初始化构建目录
```PowerShell
meson setup build
```
2.  编译/构建(重复/增量)
```PowerShell
meson compile -C build
```
3.  运行
```PowerShell
Set-Location C:\Users\kunkka\meson-cpp-demo\build\src;./hello;Set-Location C:\Users\kunkka\meson-cpp-demo;
``` 
###### 扩展阅读
[Moson Expand Reading](docs/moson.md)

#### 使用说明

1.  xxxx
2.  xxxx
3.  xxxx

#### 参与贡献

1.  Fork 本仓库
2.  新建 Feat_xxx 分支
3.  提交代码
4.  新建 Pull Request


#### 特技

1.  使用 Readme\_XXX.md 来支持不同的语言，例如 Readme\_en.md, Readme\_zh.md
2.  Gitee 官方博客 [blog.gitee.com](https://blog.gitee.com)
3.  你可以 [https://gitee.com/explore](https://gitee.com/explore) 这个地址来了解 Gitee 上的优秀开源项目
4.  [GVP](https://gitee.com/gvp) 全称是 Gitee 最有价值开源项目，是综合评定出的优秀开源项目
5.  Gitee 官方提供的使用手册 [https://gitee.com/help](https://gitee.com/help)
6.  Gitee 封面人物是一档用来展示 Gitee 会员风采的栏目 [https://gitee.com/gitee-stars/](https://gitee.com/gitee-stars/)
