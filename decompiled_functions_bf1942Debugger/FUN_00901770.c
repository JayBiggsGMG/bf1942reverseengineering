/*
 * Program: BF1942_r.exe
 * Function: FUN_00901770
 * Entry: 00901770
 * Naming: address-based
 */


undefined4 FUN_00901770(int *param_1)

{
  int iVar1;
  int *in_ECX;
  
  if (param_1 != (int *)0x0) {
    for (; in_ECX != param_1; in_ECX = (int *)(**(code **)(*in_ECX + 4))()) {
      iVar1 = (**(code **)(*in_ECX + 4))();
      if (iVar1 == 0) {
        return 0;
      }
    }
  }
  return 1;
}


