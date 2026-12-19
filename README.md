# KAYNEX MOD SDK

English · [简体中文](README.zh-CN.md)　|　[Website](https://kaynex.club/) · [Releases](https://github.com/HuanyeK/KAYNEX-MOD-SDK/releases) · [Loader](https://github.com/HuanyeK/KAYNEX-MOD-Loader) · [Studio](https://github.com/HuanyeK/KAYNEX-MOD-Studio)

**[Download Studio File SDK 3.0](https://github.com/HuanyeK/KAYNEX-MOD-SDK/releases/tag/file-sdk-3.0)** · Windows x64 and .NET Framework 4.8. Extract the ZIP, run `ReadScene.exe` and select a Studio export directory to check model size, collision count, SHA-256 and optional map coordinates.

## Check your import

The marker is a square pyramid. Its base spans two meters on each side. Its apex is two meters above the origin on the positive Z axis. An OBJ viewer should show five vertices and six triangles after triangulation. If the pyramid lies on its side, check the up axis.

## Interface scope

Reference `Kaynex.StudioAssets.dll` and follow the [C# example](examples/ReadScene.cs) to read exports. The separate [C header](include/kaynex_asset_sdk.h) is for type checking only. The file SDK does not implement its eight runtime functions or launch a game.

KAYNEX is an independent community project, unaffiliated with Rockstar Games or Take-Two Interactive.

## Contact & Support

For additional support, please contact us using any of the channels below.

- **Email**　[Kavxv9@Gmail.com](mailto:Kavxv9@Gmail.com) · [653569212@qq.com](mailto:653569212@qq.com)
- **Discord**　`huan_ye`
- **QQ**　`653569212`
