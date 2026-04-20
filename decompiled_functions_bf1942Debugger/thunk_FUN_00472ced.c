/*
 * Program: BF1942_r.exe
 * Function: thunk_FUN_00472ced
 * Entry: 00402829
 * Naming: address-based
 */


void thunk_FUN_00472ced(char param_1)

{
  char cVar1;
  HHOOK pHVar2;
  int in_ECX;
  UINT uiParam;
  _OSVERSIONINFOA _Stack_98;
  
  cVar1 = thunk_FUN_0049c656();
  if (cVar1 != '\0') {
    if (DAT_00c1db30 == 0) {
      _Stack_98.dwOSVersionInfoSize = 0x94;
      GetVersionExA(&_Stack_98);
      DAT_00c1db30 = _Stack_98.dwMajorVersion;
    }
    if (param_1 == '\0') {
      if (4 < DAT_00c1db30) {
        if (*(int *)(in_ECX + 200) != 0) {
          return;
        }
        pHVar2 = SetWindowsHookExA(0xd,(HOOKPROC)&LAB_004046ab,*(HINSTANCE *)(in_ECX + 0xcc),0);
        *(int *)(in_ECX + 200) = (int)pHVar2;
        return;
      }
      uiParam = 1;
    }
    else {
      if (4 < DAT_00c1db30) {
        pHVar2 = *(HHOOK *)(in_ECX + 200);
        if (pHVar2 == (HHOOK)0x0) {
          return;
        }
        UnhookWindowsHookEx(pHVar2);
        *(undefined4 *)(in_ECX + 200) = 0;
        return;
      }
      uiParam = 0;
    }
    SystemParametersInfoA(0x61,uiParam,(PVOID)0x0,0);
  }
  return;
}


