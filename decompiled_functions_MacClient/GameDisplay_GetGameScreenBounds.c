/*
 * Program: Battlefield 1942
 * Function: GameDisplay::GetGameScreenBounds
 * Entry: 00008360
 * Naming: semantic
 */


/* GameDisplay::GetGameScreenBounds(Rect*) */

undefined8 GameDisplay::GetGameScreenBounds(Rect *param_1)

{
  int iVar1;
  char cVar4;
  undefined8 uVar2;
  int *piVar3;
  bool bVar5;
  int *local_20 [8];
  
  cVar4 = IsFullScreen();
  if (cVar4 == '\0') {
    cVar4 = IsWindow();
    if (cVar4 == '\0') {
      _SetRect(param_1,0,0,0,0);
      uVar2 = 0;
    }
    else {
      piVar3 = (int *)HWND_Mac::GetMainHWND();
      if (piVar3 != (int *)0x0) {
        bVar5 = false;
        if ((*piVar3 != 0) && (*(char *)(piVar3 + 1) != '\0')) {
          bVar5 = true;
        }
        if (bVar5) {
          uVar2 = _GetWindowFromPort(*piVar3);
          _GetWindowBounds(uVar2,0x21,param_1);
          _OffsetRect(param_1,-*(short *)(param_1 + 2),-*(short *)param_1);
          return 1;
        }
      }
      _SetRect(param_1,0,0,0,0);
      uVar2 = 0;
    }
  }
  else {
    _DMGetGDeviceByDisplayID(DAT_008f1034,local_20,1);
    uVar2 = 1;
    iVar1 = *local_20[0];
    *(undefined2 *)param_1 = *(undefined2 *)(iVar1 + 0x22);
    *(undefined2 *)(param_1 + 2) = *(undefined2 *)(iVar1 + 0x24);
    *(undefined2 *)(param_1 + 4) = *(undefined2 *)(iVar1 + 0x26);
    *(undefined2 *)(param_1 + 6) = *(undefined2 *)(iVar1 + 0x28);
  }
  return uVar2;
}


