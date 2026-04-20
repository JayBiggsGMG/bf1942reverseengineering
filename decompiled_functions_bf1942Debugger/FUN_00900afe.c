/*
 * Program: BF1942_r.exe
 * Function: FUN_00900afe
 * Entry: 00900afe
 * Naming: address-based
 */


undefined4 FUN_00900afe(int *param_1,undefined4 param_2)

{
  char cVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined4 *in_EDX;
  
  cVar1 = (**(code **)(*param_1 + 0xa0))();
  if (cVar1 == '\0') {
    FUN_008ff2b5();
    return 0;
  }
  piVar2 = (int *)FUN_0090190b();
  if (piVar2 != (int *)0x0) {
    uVar3 = FUN_00900a9c();
    cVar1 = FUN_00901770(uVar3);
    if (cVar1 != '\0') {
      FUN_008ff2b5();
      piVar2 = (int *)(**(code **)(*piVar2 + 8))();
      *in_EDX = piVar2;
      piVar2 = (int *)(**(code **)(*piVar2 + 4))();
      (**(code **)(*piVar2 + 0x10))();
      FUN_008ff7bc(*in_EDX,param_2);
      cVar1 = (**(code **)(*(int *)*in_EDX + 0x34))();
      if (cVar1 == '\0') {
        FUN_008ff2b5();
        return 0;
      }
      return 1;
    }
  }
  FUN_008ff2b5();
  return 0;
}


