/*
 * Program: Battlefield 1942
 * Function: FUN_0000dd7c
 * Entry: 0000dd7c
 * Naming: address-based
 */


void FUN_0000dd7c(undefined4 *param_1,float *param_2)

{
  int *piVar2;
  undefined8 uVar1;
  bool bVar3;
  undefined4 local_70;
  undefined1 auStack_6c [4];
  short local_68;
  short local_66;
  int local_40;
  undefined4 local_3c;
  
  local_70 = _CGMainDisplayID();
  _CGGetDisplaysWithPoint
            (*(undefined4 *)PTR_DAT_0095175c,*(undefined4 *)(PTR_DAT_0095175c + 4),1,&local_70,
             auStack_6c);
  piVar2 = (int *)HWND_Mac::GetMainHWND();
  if (piVar2 != (int *)0x0) {
    bVar3 = false;
    if ((*piVar2 != 0) && (*(char *)(piVar2 + 1) != '\0')) {
      bVar3 = true;
    }
    if (bVar3) {
      uVar1 = _GetWindowFromPort(*piVar2);
      _GetWindowBounds(uVar1,0x21,&local_68);
      *param_1 = local_70;
      *param_2 = (float)((double)CONCAT44(0x43300000,(int)local_66 + 0x140U ^ 0x80000000) -
                        4503601774854144.0);
      param_2[1] = (float)((double)CONCAT44(0x43300000,(int)local_68 + 0xf0U ^ 0x80000000) -
                          4503601774854144.0);
      return;
    }
  }
  GameDisplay::GetGameDisplayInfo((GameDisplayInfo *)&local_40);
  if (local_40 != 0) {
    local_70 = local_3c;
  }
  *param_1 = local_70;
  *param_2 = 320.0;
  param_2[1] = 240.0;
  return;
}


