/*
 * Program: BF1942_r.exe
 * Function: FUN_0061edf1
 * Entry: 0061edf1
 * Naming: address-based
 */


void FUN_0061edf1(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  int *in_ECX;
  undefined1 local_14 [8];
  undefined4 local_c;
  undefined1 local_8;
  
  local_c = (**(code **)(**(int **)(param_1 + 0x4c) + 0x1c))();
  local_8 = 1;
  FUN_0061e71f(local_14,&local_c);
  iVar1 = *in_ECX;
  uVar2 = thunk_FUN_0042029c(param_2);
  (**(code **)(iVar1 + 0x6c))(uVar2);
  return;
}


