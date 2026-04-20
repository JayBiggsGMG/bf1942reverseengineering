/*
 * Program: Battlefield 1942
 * Function: _DispatchMessageA
 * Entry: 0002a618
 * Naming: semantic
 */


undefined8 _DispatchMessageA(int *param_1)

{
  code *pcVar2;
  int iVar3;
  undefined8 uVar1;
  
  if (param_1 != (int *)0x0) {
    if (*param_1 == 0) {
      iVar3 = HWND_Mac::GetMainHWND();
      if (iVar3 == 0) {
        return 0;
      }
      uVar1 = HWND_Mac::GetMainHWND();
      pcVar2 = (code *)_GetWindowLongA(uVar1,0xfffffffffffffffc);
    }
    else {
      pcVar2 = (code *)_GetWindowLongA(*param_1,0xfffffffffffffffc);
    }
    if (pcVar2 != (code *)0x0) {
      uVar1 = (*pcVar2)(*param_1,param_1[1],param_1[2],param_1[3]);
      return uVar1;
    }
  }
  return 0;
}


