/*
 * Program: BF1942_r.exe
 * Function: FUN_005c5282
 * Entry: 005c5282
 * Naming: address-based
 */


undefined4 FUN_005c5282(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int in_ECX;
  int local_8;
  
  local_8 = in_ECX;
  FUN_0050189c(&local_8,&param_1);
  if (local_8 == *(int *)(in_ECX + 0x4c)) {
    uVar1 = 0;
  }
  else {
    uVar1 = (**(code **)(**(int **)(local_8 + 0x10) + 8))(param_2);
  }
  return uVar1;
}


