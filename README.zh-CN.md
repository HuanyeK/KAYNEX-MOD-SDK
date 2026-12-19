# KAYNEX MOD SDK

[English](README.md) · 简体中文　|　[官网](https://kaynex.club/) · [Releases](https://github.com/HuanyeK/KAYNEX-MOD-SDK/releases) · [Loader](https://github.com/HuanyeK/KAYNEX-MOD-Loader) · [Studio](https://github.com/HuanyeK/KAYNEX-MOD-Studio)

**[下载 Studio 文件 SDK 3.0](https://github.com/HuanyeK/KAYNEX-MOD-SDK/releases/tag/file-sdk-3.0)** · Windows x64，.NET Framework 4.8。解压后运行 `ReadScene.exe`，选择一次 Studio 导出的目录。可以核对模型大小、碰撞盒数量、SHA-256 和可选的地图坐标。

## 验证导入结果

示例是一座四棱锥，底面边长 2 米，顶点位于原点正上方 2 米处，Z 轴向上。导入 OBJ 后应有 5 个顶点，三角化后有 6 个三角面。如果模型侧躺，请检查向上轴设置。

## 接口范围

引用 `Kaynex.StudioAssets.dll`，按 [C# 示例](examples/ReadScene.cs) 读取导出文件。单独提供的 [C 头文件](include/kaynex_asset_sdk.h) 仅用于类型检查。文件 SDK 不实现其中的八个运行时函数，也不启动游戏。

KAYNEX 是独立社区项目，与 Rockstar Games 和 Take-Two Interactive 无隶属关系。

## 联系与支持

如需其他支持，请通过以下方式联系我们。

- **邮箱**　[Kavxv9@Gmail.com](mailto:Kavxv9@Gmail.com) · [653569212@qq.com](mailto:653569212@qq.com)
- **Discord**　`huan_ye`
- **QQ**　`653569212`
