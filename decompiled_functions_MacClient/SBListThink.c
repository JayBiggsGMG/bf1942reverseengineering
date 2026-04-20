/*
 * Program: Battlefield 1942
 * Function: _SBListThink
 * Entry: 00272e24
 * Naming: semantic
 */


undefined8 _SBListThink(int *param_1)

{
  int iVar1;
  undefined8 uVar2;
  
  _SBFreeDeadList();
  iVar1 = *param_1;
  if (iVar1 != 1) {
    if (iVar1 < 1) {
      if (-1 < iVar1) {
        uVar2 = FUN_00272cec(param_1);
        return uVar2;
      }
    }
    else if (iVar1 < 4) {
      uVar2 = FUN_00272b20(param_1);
      return uVar2;
    }
  }
  return 0;
}


