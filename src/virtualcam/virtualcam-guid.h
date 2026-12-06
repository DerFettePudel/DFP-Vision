// DFP Vision device identity (own GUID, so it can coexist with Veyra); distinct from OBS. Do not change across updates.
#pragma once
#include <guiddef.h>
inline constexpr GUID CLSID_Veyra_VirtualVideo={0x5d96ed1a,0xe9e5,0x4a2b,{0x9b,0x78,0x4b,0xfc,0xed,0xaa,0x7f,0xdd}};
inline constexpr wchar_t VeyraCameraClsid[]=L"{5D96ED1A-E9E5-4A2B-9B78-4BFCEDAA7FDD}";
inline constexpr wchar_t VeyraCameraName[]=L"DFP Vision Virtual Camera";
