#pragma once


#include <stdint.h>

#ifdef _WIN32
  #if defined(KAYNEX_ASSET_SDK_STATIC)
    #define KAYNEX_SDK_API
  #elif defined(KAYNEX_ASSET_SDK_EXPORTS)
    #define KAYNEX_SDK_API __declspec(dllexport)
  #else
    #define KAYNEX_SDK_API __declspec(dllimport)
  #endif
#else
  #define KAYNEX_SDK_API
#endif

#ifdef __cplusplus
extern "C" {
#endif


typedef enum KaynexAssetStatus {
    KAYNEX_ASSET_OK               = 0,
    KAYNEX_ASSET_ERR_INVALID_ARG  = -1,
    KAYNEX_ASSET_ERR_NOT_INIT     = -2,
    KAYNEX_ASSET_ERR_VM_FAILED    = -3,
    KAYNEX_ASSET_ERR_NOT_READY    = -4,
    KAYNEX_ASSET_ERR_REGISTER     = -5
} KaynexAssetStatus;

KAYNEX_SDK_API const char* __cdecl KaynexAsset_GetVersion(void);

KAYNEX_SDK_API int32_t __cdecl KaynexAsset_Initialize(const char* resources_root);

KAYNEX_SDK_API void __cdecl KaynexAsset_Shutdown(void);

KAYNEX_SDK_API int32_t __cdecl KaynexAsset_IsReady(void);

KAYNEX_SDK_API int32_t __cdecl KaynexAsset_RegisterModel(uint64_t model_hash64, uint32_t model_hash32);

KAYNEX_SDK_API int32_t __cdecl KaynexAsset_EnsureModelReady(uint64_t model_hash64);

KAYNEX_SDK_API int32_t __cdecl KaynexAsset_SpawnDefaultAt(float x, float y, float z);

KAYNEX_SDK_API void __cdecl KaynexAsset_ClearSpawned(void);

#ifdef __cplusplus
}
#endif

