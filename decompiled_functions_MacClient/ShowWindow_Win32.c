/*
 * Program: Battlefield 1942
 * Function: _ShowWindow_Win32
 * Entry: 0002b150
 * Naming: semantic
 */


undefined1 _ShowWindow_Win32(int *param_1,undefined4 param_2)

{
  bool bVar1;
  int iVar3;
  undefined8 uVar2;
  undefined1 uVar4;
  
  iVar3 = _IsWindow();
  if (iVar3 != 0) {
    bVar1 = false;
    if ((*param_1 != 0) && (*(char *)(param_1 + 1) != '\0')) {
      bVar1 = true;
    }
    if (bVar1) {
      uVar2 = _GetWindowFromPort();
      uVar4 = _IsWindowVisible();
      switch(param_2) {
      case 0:
        _HideWindow(uVar2);
        _SendMessageA(param_1,6,0,0);
        return uVar4;
      case 1:
      case 2:
      case 3:
      case 5:
      case 9:
      case 10:
        _ShowWindow(uVar2);
        _SendMessageA(param_1,6,1,0);
        _SetFocus(param_1);
        return uVar4;
      case 4:
      case 6:
      case 7:
      case 8:
      case 0xb:
        _ShowWindow(uVar2);
        return uVar4;
      default:
        return uVar4;
      }
    }
  }
  return 0;
}


