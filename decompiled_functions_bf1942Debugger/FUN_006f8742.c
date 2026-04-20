/*
 * Program: BF1942_r.exe
 * Function: FUN_006f8742
 * Entry: 006f8742
 * Naming: address-based
 */


bool FUN_006f8742(undefined4 param_1)

{
  int iVar1;
  int *in_ECX;
  
  if ((int *)*in_ECX != (int *)0x0) {
    (**(code **)(*(int *)*in_ECX + 4))();
  }
  iVar1 = (**(code **)(*DAT_00c4ff20 + 0x28))(param_1,0x7a13a,0);
  *in_ECX = iVar1;
  return iVar1 != 0;
}


