// Function: FUN_00443ff0
// Address: 00443ff0


void __thiscall FUN_00443ff0(int param_1,char param_2)

{
  char cVar1;
  HHOOK pHVar2;
  _OSVERSIONINFOA local_94;
  
  cVar1 = FUN_0045f620();
  if (cVar1 != '\0') {
    if (DAT_0097333c == 0) {
      local_94.dwOSVersionInfoSize = 0x94;
      GetVersionExA(&local_94);
      DAT_0097333c = local_94.dwMajorVersion;
    }
    if (param_2 == '\0') {
      if (DAT_0097333c < 5) {
        SystemParametersInfoA(0x61,1,(PVOID)0x0,0);
      }
      else if (*(int *)(param_1 + 200) == 0) {
        pHVar2 = SetWindowsHookExA(0xd,FUN_00443f80,*(HINSTANCE *)(param_1 + 0xcc),0);
        *(HHOOK *)(param_1 + 200) = pHVar2;
        return;
      }
    }
    else {
      if (DAT_0097333c < 5) {
        SystemParametersInfoA(0x61,0,(PVOID)0x0,0);
        return;
      }
      if (*(HHOOK *)(param_1 + 200) != (HHOOK)0x0) {
        UnhookWindowsHookEx(*(HHOOK *)(param_1 + 200));
        *(undefined4 *)(param_1 + 200) = 0;
        return;
      }
    }
  }
  return;
}


