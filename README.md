# data-structures

My notes and practice code while self-studying data structures in C.

工具链和项目都放在 **纯英文路径** 下，这是刻意为之：

> Windows 版 MinGW 的 `gdb` 在 VS Code 使用的 MI 协议下**无法处理中文路径**
> （`-environment-cd`、加载 exe 都会报 `No such file or directory`），
> 所以环境必须放在纯英文路径，否则 F5 调试一定失败。

## 一、目录结构

```
D:\work_place\c_env\
├─ toolchain\w64devkit\       便携工具链：GCC 16.2.0 / make 4.4.1 / gdb 18.1
├─ src\                       源代码（hello.c、test.c）
├─ build\                     编译产物 .exe
├─ .vscode\                   编译/调试/智能提示配置
├─ 打开终端.bat                双击 → 已配好 gcc 的 CMD 窗口
├─ build.bat / run.bat        命令行编译 / 编译并运行
├─ clean.bat                  清理 build
├─ env.bat                    给其它脚本调用，追加 PATH
├─ Makefile                   make 批量编译
└─ README.md
```

## 二、VS Code 调试（推荐用法）

1. VS Code → 文件 → 打开文件夹 → 选 **`D:\work_place\c_env`**（必须打开这个路径）
2. 打开 `src\hello.c`，**当前编辑的文件要是 .c**
3. 按 **F5**，选择配置：
   - `C: 调试当前文件（独立控制台，可 scanf 输入）`
   - `C: 调试当前文件（内部控制台，启动最快）`
4. 行号左侧点击设断点；F10 单步跳过、F11 单步进入、Shift+F5 停止

> 若 VS Code 是之前打开的，先 `Ctrl+Shift+P` → `Developer: Reload Window`。

## 三、命令行用法

双击 `打开终端.bat`，然后：

```bat
build.bat hello        :: 编译 src\hello.c → build\hello.exe
run.bat hello          :: 编译并运行
run.bat test 3 + 5     :: 运行并传参
make                   :: 编译 src 下所有 .c
make clean
```

`gcc`、`make`、`gdb` 也已加入**用户 PATH**（末尾追加），新开的任意终端可直接使用。

## 四、常见问题

**1. F5 报 `Unexpected GDB output from command "-environment-cd ..."`**
说明项目路径里有中文/空格。gdb 不支持，请把项目放在纯英文路径下
（本环境已经放在 `D:\work_place\c_env`）。

**2. 双击运行窗口一闪而过**
控制台随程序退出关闭。请用 `run.bat`，或在 `return 0;` 前加 `getchar();`。

**3. 中文输出乱码**
`run.bat` / `打开终端.bat` 已自动 `chcp 65001`。手动运行时先执行 `chcp 65001`。

**4. 运行 exe 提示被安全策略拦截**
那是 Windows「智能应用控制」（Smart App Control）在拦未签名的新程序，
本机已关闭；重装系统后如再出现，去「Windows 安全中心 → 应用和浏览器控制 →
智能应用控制」关闭。

**5. 升级工具链**
下载新版 `w64devkit-x64-*.7z.exe`，用 `-y -o"toolchain"` 解压到 `toolchain` 目录，
删掉旧文件夹即可；脚本会自动识别 `toolchain\*\bin\gcc.exe`。

## 五、版本

| 组件 | 版本 |
| --- | --- |
| GCC | 16.2.0 (x86_64-w64-mingw32, UCRT) |
| GNU Make | 4.4.1 |
| GDB | 18.1 |
| VS Code 扩展 | ms-vscode.cpptools 1.35.6 |
| 工具链来源 | w64devkit v2.11.0 |