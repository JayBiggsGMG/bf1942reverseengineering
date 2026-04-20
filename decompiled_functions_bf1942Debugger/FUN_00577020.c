/*
 * Program: BF1942_r.exe
 * Function: FUN_00577020
 * Entry: 00577020
 * Naming: address-based
 */


void FUN_00577020(int param_1)

{
  int in_ECX;
  int local_8;
  
  param_1 = *(undefined4 *)(param_1 + 0x48);
  local_8 = in_ECX;
  FUN_00576c3e(&local_8,&param_1);
  if (local_8 != *(int *)(in_ECX + 0x140)) {
    FUN_0050e630(&param_1,local_8);
  }
  return;
}


