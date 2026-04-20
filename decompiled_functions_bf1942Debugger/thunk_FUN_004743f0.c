/*
 * Program: BF1942_r.exe
 * Function: thunk_FUN_004743f0
 * Entry: 0040451b
 * Naming: address-based
 */


bool thunk_FUN_004743f0(undefined4 param_1)

{
  int iVar1;
  int *in_ECX;
  
  if ((int *)*in_ECX != (int *)0x0) {
    (**(code **)(*(int *)*in_ECX + 4))();
  }
  iVar1 = (**(code **)(*DAT_00c4ff20 + 0x28))(param_1,0xa483d7fc,0);
  *in_ECX = iVar1;
  return iVar1 != 0;
}


