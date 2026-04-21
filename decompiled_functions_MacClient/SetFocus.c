/*
 * Program: Battlefield 1942
 * Function: _SetFocus
 * Entry: 0002b3ac
 * Naming: semantic
 */


ulonglong _SetFocus(ulonglong param_1)

{
  ulonglong uVar1;
  ulonglong uVar2;
  
  uVar2 = (ulonglong)DAT_0097f348;
  uVar1 = param_1;
  if ((param_1 & 0xffffffff) != uVar2) {
    DAT_0097f348 = (uint)param_1;
    if (uVar2 != 0) {
      _SendMessageA(uVar2,8,0,0);
    }
    uVar1 = uVar2;
    if ((param_1 & 0xffffffff) != 0) {
      _SendMessageA(param_1,7,0,0);
      _SetActiveWindow(param_1);
    }
  }
  return uVar1;
}


