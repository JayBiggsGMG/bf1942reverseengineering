/*
 * Program: BF1942_r.exe
 * Function: thunk_FUN_00474345
 * Entry: 004087bf
 * Naming: address-based
 */


bool thunk_FUN_00474345(undefined4 param_1)

{
  int iVar1;
  int *in_ECX;
  
  if ((int *)*in_ECX != (int *)0x0) {
    (**(code **)(*(int *)*in_ECX + 4))();
  }
  iVar1 = (**(code **)(*DAT_00c4ff20 + 0x28))(param_1,0x8c32c2fd,0);
  *in_ECX = iVar1;
  return iVar1 != 0;
}


