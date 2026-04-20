/*
 * Program: BF1942_r.exe
 * Function: FUN_00687257
 * Entry: 00687257
 * Naming: address-based
 */


undefined4 FUN_00687257(int *param_1)

{
  int iVar1;
  
  iVar1 = (**(code **)(*param_1 + 0xc))();
  if ((iVar1 != 0x9494) && (iVar1 = (**(code **)(*param_1 + 0xc))(), iVar1 != 0x9499)) {
    iVar1 = (**(code **)(*param_1 + 0xc))();
    if ((iVar1 == 0x9481) ||
       ((iVar1 = (**(code **)(*param_1 + 0xc))(), iVar1 == 0x9478 ||
        (iVar1 = (**(code **)(*param_1 + 0xc))(), iVar1 == 0x9476)))) {
      return 1;
    }
    iVar1 = (**(code **)(*param_1 + 0xc))();
    if (iVar1 != 0x9495) {
      iVar1 = (**(code **)(*param_1 + 0xc))();
      if ((iVar1 != 0x9474) && (iVar1 = (**(code **)(*param_1 + 0xc))(), iVar1 != 0x9475)) {
        iVar1 = (**(code **)(*param_1 + 0xc))();
        if (iVar1 == 0x9483) {
          return 1;
        }
        (**(code **)(*param_1 + 0xc))();
      }
      return 0;
    }
  }
  return 2;
}


