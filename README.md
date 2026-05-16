# HID 键盘功能区模拟器 (Pure C CLI)

本项目是一个基于 C 语言实现的 HID 键盘功能区模拟器，采用轻量级的命令行工具（CLI）形式，模拟核心 HID 协议逻辑及 Report 生成。

## 🛠 技术栈
- **Language**: Pure C
- **Compiler**: GCC
- **Infrastructure**: Docker Compose (用于环境隔离测试)

## 🚀 启动指南 (How to Run)

### 1. 本地构建与运行
在 `backend` 目录下执行：
```bash
cd backend
make clean && make
./hid_server F1
```

### 2. 通过 Docker 运行
在项目根目录执行：
```bash
# 构建并运行默认按键 (F1)
docker compose up --build

# 运行指定按键示例
docker compose run hid-sim F1
docker compose run hid-sim F2
```

## 🧪 使用指南 (Usage)

本工具接受一个按键代码作为参数，并模拟输出相应的 HID Report 数据。

### 支持的按键代码
目前项目专为“键盘功能区”模拟设计，完整支持以下标准功能键：
- **功能键区**: `F1`, `F2`, `F3`, `F4`, `F5`, `F6`, `F7`, `F8`, `F9`, `F10`, `F11`, `F12`

*(提示：参数请严格使用大写，例如 `F1` 或 `F12`)*

### 示例
#### 本地执行
```bash
# 在 backend 目录中执行，测试F5键
./hid_server F5
```

#### Docker 执行
```bash
# 在项目根目录执行，测试F12键
docker compose run hid-sim F12
```

*期望输出 (以 F5 键为例)*:
```text
HID Core Initialized.
Simulating key press: F5
[HID SIMULATION] Key: F5 | HID Code: 0x3E | Action: PRESS -> RELEASE
[HID DATA] 00 00 3E 00 00 00 00 00
[HID DATA] 00 00 00 00 00 00 00 00
```
