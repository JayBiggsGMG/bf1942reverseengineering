/*
 * Program: Battlefield 1942
 * Function: _GetAsyncKeyState
 * Entry: 0002c07c
 * Naming: semantic
 */


ulonglong _GetAsyncKeyState(int param_1)

{
  uint uVar1;
  char cVar3;
  ushort uVar2;
  byte abStack_20 [7];
  byte local_19;
  
  _GetKeys(abStack_20);
  if (param_1 == 0x14) {
    return (ulonglong)
           (-(longlong)(short)((ushort)(((ulonglong)local_19 << 0x20) >> 0x21) & 1) << 0x20) >> 0x3f
    ;
  }
  if (param_1 < 0x14) {
    if (param_1 == 2) {
      uVar1 = 0;
      cVar3 = _Button();
      if ((cVar3 != '\0') && ((((ulonglong)local_19 << 0x20) >> 0x23 & 1) != 0)) {
        uVar1 = 1;
      }
      return (longlong)((int)(-uVar1 | uVar1) >> 0x1f) & 0xffffffffffff8000;
    }
    if ((param_1 < 2) && (0 < param_1)) {
      uVar1 = _Button();
      return (longlong)((int)(-(uVar1 & 0xff) | uVar1 & 0xff) >> 0x1f) & 0xffffffffffff8000;
    }
  }
  else if (param_1 == 0x90) {
    return 1;
  }
  uVar2 = PCVirtualToMacScanCode((short)param_1);
  uVar2 = (ushort)((int)(uint)abStack_20[(int)(uint)uVar2 >> 3] >> ((int)(short)uVar2 & 7U)) & 1;
  return (longlong)((-(int)(short)uVar2 | (int)(short)uVar2) >> 0x1f) & 0xffffffffffff8000;
}


