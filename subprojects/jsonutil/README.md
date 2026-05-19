

# 1. 初始化构建目录
```PowerShell
meson setup build
```
## 指定自定义的安装根目录进行编译配置
```PowerShell
meson setup build --prefix=C:\Users\kunkka\meson-cpp-demo02


```
## -- 重新配置
```PowerShell
meson --reconfigure build
```

# 2. 编译/构建(重复/增量)
```PowerShell
meson compile -C build
```
# 清理编译/构建
```PowerShell
ninja clean -C build
```

# 测试
```PowerShell
meson test -C build
```
# 安装
```PowerShell
meson install -C build
ninja -C build install
```
# 3.运行
```PowerShell
Set-Location C:\Users\kunkka\meson-cpp-demo02\build\src;./hello;Set-Location C:\Users\kunkka\meson-cpp-demo02;
```

# 扩展
## meson配置信息
```PowerShell
-- 查看配置信息
meson configure build

-- 设置构建类型
meson configure -C build -Dbuildtype=release

-- 重新配置
meson --reconfigure build
```
## 