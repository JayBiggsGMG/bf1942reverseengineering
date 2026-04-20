/*
 * Program: Battlefield 1942
 * Function: GameDisplay::UpdateWindowLoc
 * Entry: 00008abc
 * Naming: semantic
 */


/* GameDisplay::UpdateWindowLoc() */

void GameDisplay::UpdateWindowLoc(void)

{
  char cVar3;
  int *piVar2;
  undefined8 uVar1;
  bool bVar4;
  short local_20;
  short local_1e;
  
  cVar3 = IsWindow();
  if ((cVar3 != '\0') && (piVar2 = (int *)HWND_Mac::GetMainHWND(), piVar2 != (int *)0x0)) {
    bVar4 = false;
    if ((*piVar2 != 0) && (*(char *)(piVar2 + 1) != '\0')) {
      bVar4 = true;
    }
    if (bVar4) {
      uVar1 = _GetWindowFromPort(*piVar2);
      _GetWindowBounds(uVar1,0x21,&local_20);
      DAT_008f1040._4_4_ = (int)local_1e;
      DAT_008f1048._0_4_ = (int)local_20;
    }
  }
  return;
}


