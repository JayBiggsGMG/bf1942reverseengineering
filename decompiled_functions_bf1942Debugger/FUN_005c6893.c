/*
 * Program: BF1942_r.exe
 * Function: FUN_005c6893
 * Entry: 005c6893
 * Naming: address-based
 */


void FUN_005c6893(undefined4 param_1)

{
  int iVar1;
  int *in_ECX;
  
  iVar1 = FUN_006ae1e5();
  if (iVar1 != 0) {
    iVar1 = FUN_006b0827(param_1,1);
    if (-1 < iVar1) {
      (**(code **)(*in_ECX + 0x14))(iVar1);
    }
  }
  return;
}


