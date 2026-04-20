/*
 * Program: BF1942_r.exe
 * Function: FUN_0063be9e
 * Entry: 0063be9e
 * Naming: address-based
 */


bool FUN_0063be9e(undefined4 param_1)

{
  int iVar1;
  int *in_ECX;
  
  if ((int *)*in_ECX != (int *)0x0) {
    (**(code **)(*(int *)*in_ECX + 4))();
  }
  iVar1 = (**(code **)(*DAT_00c4ff20 + 0x28))(param_1,0xd10dc2fb,0);
  *in_ECX = iVar1;
  return iVar1 != 0;
}


