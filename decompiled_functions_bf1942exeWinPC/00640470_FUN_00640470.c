// Function: FUN_00640470
// Address: 00640470


bool __thiscall FUN_00640470(int param_1,char param_2)

{
  int iVar1;
  int iVar2;
  DWORD iModeNum;
  undefined1 local_b0 [12];
  DWORD local_a4;
  undefined1 local_a0;
  DEVMODEA local_9c;
  
  iModeNum = 0;
  local_9c.dmSize = 0x9c;
  local_9c.dmDriverExtra = 0;
  iVar1 = EnumDisplaySettingsA((LPCSTR)0x0,0,&local_9c);
  while (iVar1 != 0) {
    iModeNum = iModeNum + 1;
    if (((local_9c.field17_0x74.dmDisplayFlags == 0) &&
        ((((param_2 == '\0' || (local_9c.dmDisplayFrequency == 0)) ||
          (local_9c.dmDisplayFrequency == 1)) || (local_9c.dmDisplayFrequency == 0x3c)))) &&
       ((local_9c.dmBitsPerPel == 0x10 || (local_9c.dmBitsPerPel == 0x20)))) {
      local_a0 = 0;
      if ((local_9c.dmDisplayFrequency == 0) ||
         (local_a4 = local_9c.dmDisplayFrequency, local_9c.dmDisplayFrequency == 1)) {
        local_a4 = 0x3c;
      }
      FUN_00660180(local_b0);
    }
    iVar1 = EnumDisplaySettingsA((LPCSTR)0x0,iModeNum,&local_9c);
  }
  if (*(int *)(param_1 + 0x9c) != 0) {
    iVar2 = *(int *)(param_1 + 0xa0) - *(int *)(param_1 + 0x9c);
    iVar1 = iVar2 >> 0x1f;
    return iVar2 / 0x14 + iVar1 != iVar1;
  }
  return false;
}


