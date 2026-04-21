/*
 * Program: Battlefield 1942
 * Function: FUN_0000d158
 * Entry: 0000d158
 * Naming: address-based
 */


void FUN_0000d158(undefined8 param_1,undefined8 param_2,char param_3,int *param_4,int *param_5,
                 int *param_6)

{
  uint uVar2;
  undefined2 uVar3;
  undefined8 uVar1;
  char cVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int *local_30;
  int local_2c;
  int local_28;
  int local_24 [9];
  
  iVar7 = 0x7fffffff;
  iVar5 = iVar7;
  if (param_3 == '\0') {
    _DMGetGDeviceByDisplayID(param_2,&local_30,1);
    iVar5 = *local_30;
    iVar7 = (int)*(short *)(iVar5 + 0x28) - (int)*(short *)(iVar5 + 0x24);
    iVar5 = (int)*(short *)(iVar5 + 0x26) - (int)*(short *)(iVar5 + 0x22);
  }
  _GetControlPopupMenuHandle(param_1);
  uVar2 = _CountMenuItems();
  for (uVar6 = 1; (int)uVar6 <= (int)(uVar2 & 0xffff); uVar6 = uVar6 + 1) {
    FUN_0000d0e0(param_1,uVar6 & 0xffff,&local_2c,&local_28,local_24);
    if ((iVar7 < local_2c) || (iVar5 < local_28)) {
      uVar1 = _GetControlPopupMenuHandle(param_1);
      _DisableMenuItem(uVar1,uVar6 & 0xffff);
    }
    else {
      uVar1 = _GetControlPopupMenuHandle(param_1);
      _EnableMenuItem(uVar1,uVar6 & 0xffff);
    }
    if (((local_2c == *param_4) && (local_28 == *param_5)) && (local_24[0] == *param_6)) {
      _SetControlValue(param_1,(short)uVar6);
    }
  }
  uVar3 = _GetControlValue(param_1);
  uVar1 = _GetControlPopupMenuHandle(param_1);
  cVar4 = _IsMenuItemEnabled(uVar1,uVar3);
  if (cVar4 == '\0') {
    for (uVar6 = 1; (int)uVar6 <= (int)(uVar2 & 0xffff); uVar6 = uVar6 + 1) {
      uVar1 = _GetControlPopupMenuHandle(param_1);
      cVar4 = _IsMenuItemEnabled(uVar1,uVar6 & 0xffff);
      if (cVar4 != '\0') {
        _SetControlValue(param_1,(short)uVar6);
        FUN_0000d0e0(param_1,uVar6 & 0xffff,param_4,param_5,param_6);
        return;
      }
    }
  }
  return;
}


