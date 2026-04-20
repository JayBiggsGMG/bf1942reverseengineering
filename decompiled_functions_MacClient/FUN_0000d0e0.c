/*
 * Program: Battlefield 1942
 * Function: FUN_0000d0e0
 * Entry: 0000d0e0
 * Naming: address-based
 */


int FUN_0000d0e0(undefined8 param_1,undefined2 param_2,undefined8 param_3,undefined8 param_4,
                undefined4 *param_5)

{
  undefined8 uVar1;
  int iVar2;
  char acStack_120 [288];
  
  uVar1 = _GetControlPopupMenuHandle();
  _GetMenuItemText(uVar1,param_2,acStack_120);
  _p2cstrcpy(acStack_120,acStack_120);
  iVar2 = _sscanf(acStack_120,"%d x %d",param_3,param_4);
  *param_5 = 0x20;
  return iVar2;
}


