// Function: FUN_00673840
// Address: 00673840


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_00673840(void)

{
  HMODULE hModule;
  FARPROC pFVar1;
  int iVar2;
  HMODULE pHVar3;
  HRESULT HVar4;
  HMODULE pHVar5;
  int *unaff_ESI;
  int *unaff_EDI;
  int *piVar6;
  int *piVar7;
  int *piStack_dc;
  undefined1 *puStack_d4;
  int *piStack_d0;
  undefined4 *puStack_cc;
  undefined **ppuVar8;
  int *piVar9;
  undefined *puStack_ac;
  int local_88 [4];
  undefined4 local_78;
  undefined4 local_74;
  undefined4 uStack_20;
  
  local_88[0] = 0;
  local_78 = 0;
  local_88[1] = 0;
  local_88[2] = 0;
  local_74 = 0;
  hModule = LoadLibraryA("DDRAW.DLL");
  if (hModule == (HMODULE)0x0) {
    OutputDebugStringA("Couldn\'t LoadLibrary DDraw\r\n");
    return 0;
  }
  pFVar1 = GetProcAddress(hModule,"DirectDrawCreate");
  if (pFVar1 == (FARPROC)0x0) {
    FreeLibrary(hModule);
    OutputDebugStringA("Couldn\'t GetProcAddress DirectDrawCreate\r\n");
    return 0;
  }
  piVar9 = local_88;
  iVar2 = (*pFVar1)();
  if (iVar2 < 0) {
    puStack_ac = (undefined *)0x6738cf;
    FreeLibrary(hModule);
    puStack_ac = (undefined *)0x6738da;
    OutputDebugStringA("Couldn\'t create DDraw\r\n");
    return 0;
  }
  puStack_ac = &DAT_00947d2c;
  iVar2 = (**(code **)*unaff_EDI)();
  if (iVar2 < 0) {
    (**(code **)(*piVar9 + 8))();
    FreeLibrary(hModule);
    OutputDebugStringA("Couldn\'t QI DDraw2\r\n");
    return 0x100;
  }
  (**(code **)(*unaff_ESI + 8))();
  pHVar3 = LoadLibraryA("DINPUT.DLL");
  if (pHVar3 == (HMODULE)0x0) {
    (**(code **)(_DAT_00000000 + 8))();
    FreeLibrary(hModule);
    OutputDebugStringA("Couldn\'t LoadLibrary DInput\r\n");
    return 0x200;
  }
  pFVar1 = GetProcAddress(pHVar3,"DirectInputCreateA");
  if (pFVar1 == (FARPROC)0x0) {
    FreeLibrary(pHVar3);
    (**(code **)(_DAT_00000000 + 8))();
    FreeLibrary(hModule);
    OutputDebugStringA("Couldn\'t GetProcAddress DInputCreate\r\n");
    return 0x200;
  }
  FreeLibrary(pHVar3);
  piVar9 = local_88;
  for (iVar2 = 0x1b; iVar2 != 0; iVar2 = iVar2 + -1) {
    *piVar9 = 0;
    piVar9 = piVar9 + 1;
  }
  piVar9 = (int *)0x0;
  local_88[0] = 0x6c;
  local_88[1] = 1;
  uStack_20 = 0x200;
  iVar2 = (**(code **)(_DAT_00000000 + 0x50))();
  if (iVar2 < 0) {
    (**(code **)(*unaff_EDI + 8))();
    puStack_cc = (undefined4 *)0x6739f8;
    FreeLibrary(hModule);
    puStack_cc = (undefined4 *)0x673a03;
    OutputDebugStringA("Couldn\'t Set coop level\r\n");
    return 0;
  }
  ppuVar8 = &puStack_ac;
  puStack_cc = (undefined4 *)&stack0xffffff6c;
  puStack_d4 = (undefined1 *)0x673a21;
  piStack_d0 = unaff_EDI;
  piStack_dc = piVar9;
  iVar2 = (**(code **)(*unaff_EDI + 0x18))();
  if (iVar2 < 0) {
    puStack_d4 = (undefined1 *)0x0;
    (**(code **)(_DAT_00000000 + 8))();
    piStack_dc = (int *)0x673a32;
    FreeLibrary(hModule);
    piStack_dc = (int *)0x673a3d;
    OutputDebugStringA("Couldn\'t CreateSurface\r\n");
    return 0;
  }
  puStack_d4 = &stack0xffffff48;
  piVar9 = (int *)&DAT_00947d1c;
  iVar2 = (**(code **)*piStack_dc)();
  if (iVar2 < 0) {
    (**(code **)(*ppuVar8 + 8))(ppuVar8);
    (**(code **)(*piStack_d0 + 8))(piStack_d0);
    FreeLibrary(hModule);
    OutputDebugStringA("Couldn\'t QI DDS3\r\n");
    return 0x300;
  }
  piVar7 = (int *)0x0;
  (**(code **)(_DAT_00000000 + 8))();
  piVar6 = (int *)&stack0xffffff44;
  iVar2 = (**(code **)*puStack_cc)(puStack_cc,&DAT_00947d0c);
  if (iVar2 < 0) {
    (**(code **)(*piVar9 + 8))(piVar9);
    (**(code **)(*piVar7 + 8))(piVar7);
    FreeLibrary(hModule);
    OutputDebugStringA("Couldn\'t QI DDS4\r\n");
    return 0x500;
  }
  (**(code **)(*ppuVar8 + 8))(ppuVar8);
  (**(code **)(*piStack_dc + 8))(piStack_dc);
  (**(code **)(*piVar6 + 8))(piVar6);
  piStack_dc = (int *)0x0;
  CoInitialize((LPVOID)0x0);
  HVar4 = CoCreateInstance((IID *)&DAT_00947d4c,(LPUNKNOWN)0x0,1,(IID *)&DAT_00947d3c,&piStack_dc);
  if (HVar4 < 0) {
    FreeLibrary(hModule);
    OutputDebugStringA("Couldn\'t create CLSID_DirectMusic\r\n");
    return 0x600;
  }
  (**(code **)(*piStack_dc + 8))(piStack_dc);
  CoUninitialize();
  pFVar1 = GetProcAddress(hModule,"DirectDrawCreateEx");
  if (pFVar1 == (FARPROC)0x0) {
    FreeLibrary(hModule);
    OutputDebugStringA("Couldn\'t GetProcAddress DirectDrawCreateEx\r\n");
    return 0x601;
  }
  iVar2 = (*pFVar1)(0,&puStack_d4,&DAT_00947e8c,0);
  if (iVar2 < 0) {
    FreeLibrary(hModule);
    OutputDebugStringA("Couldn\'t DirectDrawCreateEx\r\n");
    return 0x601;
  }
  (**(code **)(*piVar6 + 8))(piVar6);
  pHVar3 = LoadLibraryA("D3D8.DLL");
  if (pHVar3 == (HMODULE)0x0) {
    FreeLibrary(hModule);
    OutputDebugStringA("Couldn\'t LoadLibrary D3D8.DLL\r\n");
    return 0x700;
  }
  pHVar5 = LoadLibraryA("dpnhpast.dll");
  if (pHVar5 == (HMODULE)0x0) {
    FreeLibrary((HMODULE)0x0);
    OutputDebugStringA("Couldn\'t LoadLibrary dpnhpast.dll\r\n");
    return 0x800;
  }
  FreeLibrary(hModule);
  FreeLibrary(pHVar3);
  return 0x801;
}


