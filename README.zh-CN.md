# KAYNEX MOD SDK

[English](README.md) · 简体中文　|　[官网](https://kaynex.club/) · [Releases](https://github.com/HuanyeK/KAYNEX-MOD-SDK/releases) · [Loader](https://github.com/HuanyeK/KAYNEX-MOD-Loader) · [Studio](https://github.com/HuanyeK/KAYNEX-MOD-Studio)

**开发接口预览** · 查看 [C 接口声明](include/kaynex_asset_sdk.h)，用 [marker.obj](examples/marker.obj) 检查模型导入设置。

## 验证导入结果

示例是一座四棱锥，底面边长 2 米，顶点位于原点正上方 2 米处，Z 轴向上。导入 OBJ 后应有 5 个顶点，三角化后有 6 个三角面。如果模型侧躺，请检查向上轴设置。

## 接口范围

头文件包含 8 个 C 函数声明，供 Windows x64 环境检查调用方类型。本次预览未提供链接库、运行时、原生编译器或游戏资源，无法单独实现游戏内加载。

KAYNEX 是独立社区项目，与 Rockstar Games 和 Take-Two Interactive 无隶属关系。

## 联系与支持

如需其他支持，请通过以下方式联系我们。

- **邮箱**　[Kavxv9@Gmail.com](mailto:Kavxv9@Gmail.com) · [653569212@qq.com](mailto:653569212@qq.com)
- **Discord**　`huan_ye`
- **QQ**　`653569212`
