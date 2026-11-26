# QtProject

一个使用 CMake 构建的最小 Qt 6 Widgets 示例。

## 环境

- Qt 6.6.3（MSVC 2019 64-bit）
- Visual Studio 2022
- CMake 3.21+

## 构建

```powershell
cmake --preset vs2022
cmake --build --preset release
```

如果未设置 `QT_SDK_DIR` 环境变量，可以显式传入 Qt 路径：

```powershell
cmake -S . -B build -G "Visual Studio 17 2022" -A x64 `
  -DCMAKE_PREFIX_PATH="D:/QT/6.6.3/msvc2019_64"
cmake --build build --config Release
```

## 运行

```powershell
.\build\Release\QtProject.exe
```

## 在 VS Code 中运行

用 VS Code 打开本目录后：

1. 打开“运行和调试”面板（`Ctrl+Shift+D`）。
2. 在顶部选择 `QtProject (Debug)` 或 `QtProject (Release)`。
3. 按 `F5` 或点击绿色运行按钮。

启动前会自动执行 CMake 配置和对应版本的编译，`launch.json` 同时把 Qt 的 `bin` 目录加入运行时的 `PATH`。Debug 版本可以正常设置断点调试，Release 版本适合直接运行。

也可以按 `Ctrl+Shift+B` 单独编译默认的 Release 版本。

直接分发前，可用 `windeployqt` 收集 Qt 运行库：

```powershell
& "$env:QT_SDK_DIR\bin\windeployqt.exe" --release .\build\Release\QtProject.exe
```
# sdk-Plot
基于qcustomplot的多功能图表类
