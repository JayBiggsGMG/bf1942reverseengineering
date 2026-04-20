/*
 * Program: BF1942_r.exe
 * Function: FUN_0074270b
 * Entry: 0074270b
 * Naming: address-based
 */


undefined4 FUN_0074270b(void)

{
  HMODULE pHVar1;
  FARPROC pFVar2;
  int iVar3;
  HRESULT HVar4;
  char *pcVar5;
  undefined4 local_94;
  undefined4 local_90;
  undefined4 local_2c;
  HMODULE local_28;
  int *local_24;
  int *local_20;
  int *local_1c;
  int *local_18;
  int *local_14;
  int *local_10;
  int *local_c;
  HMODULE local_8;
  
  local_c = (int *)0x0;
  local_20 = (int *)0x0;
  local_10 = (int *)0x0;
  local_14 = (int *)0x0;
  local_1c = (int *)0x0;
  pHVar1 = LoadLibraryA("DDRAW.DLL");
  local_8 = pHVar1;
  if (pHVar1 == (HMODULE)0x0) {
    pcVar5 = "Couldn\'t LoadLibrary DDraw\r\n";
  }
  else {
    pFVar2 = GetProcAddress(pHVar1,"DirectDrawCreate");
    if (pFVar2 == (FARPROC)0x0) {
      FreeLibrary(pHVar1);
      pcVar5 = "Couldn\'t GetProcAddress DirectDrawCreate\r\n";
    }
    else {
      iVar3 = (*pFVar2)(0,&local_c,0);
      if (-1 < iVar3) {
        iVar3 = (**(code **)*local_c)(local_c,&DAT_00bc428c,&local_20);
        if (iVar3 < 0) {
          (**(code **)(*local_c + 8))(local_c);
          FreeLibrary(pHVar1);
          OutputDebugStringA("Couldn\'t QI DDraw2\r\n");
          return 0x100;
        }
        (**(code **)(*local_20 + 8))(local_20);
        pHVar1 = LoadLibraryA("DINPUT.DLL");
        if (pHVar1 == (HMODULE)0x0) {
          (**(code **)(*local_c + 8))(local_c);
          FreeLibrary(local_8);
          pcVar5 = "Couldn\'t LoadLibrary DInput\r\n";
        }
        else {
          pFVar2 = GetProcAddress(pHVar1,"DirectInputCreateA");
          if (pFVar2 != (FARPROC)0x0) {
            FreeLibrary(pHVar1);
            memset(&local_94,0,0x6c);
            local_94 = 0x6c;
            local_90 = 1;
            local_2c = 0x200;
            iVar3 = (**(code **)(*local_c + 0x50))(local_c,0,8);
            if (iVar3 < 0) {
              (**(code **)(*local_c + 8))(local_c);
              FreeLibrary(local_8);
              pcVar5 = "Couldn\'t Set coop level\r\n";
            }
            else {
              iVar3 = (**(code **)(*local_c + 0x18))(local_c,&local_94,&local_10,0);
              if (-1 < iVar3) {
                iVar3 = (**(code **)*local_10)(local_10,&DAT_00bc425c,&local_14);
                if (iVar3 < 0) {
                  (**(code **)(*local_10 + 8))(local_10);
                  (**(code **)(*local_c + 8))(local_c);
                  FreeLibrary(local_8);
                  OutputDebugStringA("Couldn\'t QI DDS3\r\n");
                  return 0x300;
                }
                (**(code **)(*local_14 + 8))(local_14);
                iVar3 = (**(code **)*local_10)(local_10,&DAT_00bc424c,&local_1c);
                if (iVar3 < 0) {
                  (**(code **)(*local_10 + 8))(local_10);
                  (**(code **)(*local_c + 8))(local_c);
                  FreeLibrary(local_8);
                  OutputDebugStringA("Couldn\'t QI DDS4\r\n");
                  return 0x500;
                }
                (**(code **)(*local_1c + 8))(local_1c);
                (**(code **)(*local_10 + 8))(local_10);
                (**(code **)(*local_c + 8))(local_c);
                local_18 = (int *)0x0;
                CoInitialize((LPVOID)0x0);
                HVar4 = CoCreateInstance((IID *)&DAT_00bc589c,(LPUNKNOWN)0x0,1,(IID *)&DAT_00bc586c,
                                         &local_18);
                if (HVar4 < 0) {
                  FreeLibrary(local_8);
                  OutputDebugStringA("Couldn\'t create CLSID_DirectMusic\r\n");
                  return 0x600;
                }
                (**(code **)(*local_18 + 8))(local_18);
                CoUninitialize();
                pFVar2 = GetProcAddress(local_8,"DirectDrawCreateEx");
                if (pFVar2 == (FARPROC)0x0) {
                  FreeLibrary(local_8);
                  pcVar5 = "Couldn\'t GetProcAddress DirectDrawCreateEx\r\n";
                }
                else {
                  iVar3 = (*pFVar2)(0,&local_24,&DAT_00bc712c,0);
                  if (-1 < iVar3) {
                    (**(code **)(*local_24 + 8))(local_24);
                    local_28 = LoadLibraryA("D3D8.DLL");
                    if (local_28 == (HMODULE)0x0) {
                      FreeLibrary(local_8);
                      OutputDebugStringA("Couldn\'t LoadLibrary D3D8.DLL\r\n");
                      return 0x700;
                    }
                    pHVar1 = LoadLibraryA("dpnhpast.dll");
                    if (pHVar1 == (HMODULE)0x0) {
                      FreeLibrary((HMODULE)0x0);
                      OutputDebugStringA("Couldn\'t LoadLibrary dpnhpast.dll\r\n");
                      return 0x800;
                    }
                    FreeLibrary(local_8);
                    FreeLibrary(local_28);
                    return 0x801;
                  }
                  FreeLibrary(local_8);
                  pcVar5 = "Couldn\'t DirectDrawCreateEx\r\n";
                }
                OutputDebugStringA(pcVar5);
                return 0x601;
              }
              (**(code **)(*local_c + 8))(local_c);
              FreeLibrary(local_8);
              pcVar5 = "Couldn\'t CreateSurface\r\n";
            }
            goto LAB_0074289c;
          }
          FreeLibrary(pHVar1);
          (**(code **)(*local_c + 8))(local_c);
          FreeLibrary(local_8);
          pcVar5 = "Couldn\'t GetProcAddress DInputCreate\r\n";
        }
        OutputDebugStringA(pcVar5);
        return 0x200;
      }
      FreeLibrary(pHVar1);
      pcVar5 = "Couldn\'t create DDraw\r\n";
    }
  }
LAB_0074289c:
  OutputDebugStringA(pcVar5);
  return 0;
}


