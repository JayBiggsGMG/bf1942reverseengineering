// Function: FUN_005f74e0
// Address: 005f74e0


undefined4 FUN_005f74e0(int *param_1)

{
  int iVar1;
  
  iVar1 = (**(code **)(*param_1 + 0xc))();
  if ((iVar1 == DAT_008dcd14) || (iVar1 = (**(code **)(*param_1 + 0xc))(), iVar1 == DAT_008dcd28)) {
    return 2;
  }
  iVar1 = (**(code **)(*param_1 + 0xc))();
  if ((iVar1 != DAT_008dccdc) &&
     ((iVar1 = (**(code **)(*param_1 + 0xc))(), iVar1 != DAT_008dccc0 &&
      (iVar1 = (**(code **)(*param_1 + 0xc))(), iVar1 != DAT_008dccb8)))) {
    iVar1 = (**(code **)(*param_1 + 0xc))();
    if (iVar1 == DAT_008dcd18) {
      return 2;
    }
    iVar1 = (**(code **)(*param_1 + 0xc))();
    if ((iVar1 != DAT_008dccb0) && (iVar1 = (**(code **)(*param_1 + 0xc))(), iVar1 != DAT_008dccb4))
    {
      iVar1 = (**(code **)(*param_1 + 0xc))();
      if (iVar1 == DAT_008dcce0) {
        return 1;
      }
      (**(code **)(*param_1 + 0xc))();
    }
    return 0;
  }
  return 1;
}


