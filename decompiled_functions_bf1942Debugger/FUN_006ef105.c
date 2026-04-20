/*
 * Program: BF1942_r.exe
 * Function: FUN_006ef105
 * Entry: 006ef105
 * Naming: address-based
 */


undefined4 FUN_006ef105(undefined4 param_1)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = thunk_FUN_00494e6c(0x24);
  if (iVar1 == 0) {
    param_1 = 0;
  }
  else {
    param_1 = FUN_006eef25(param_1);
  }
  FUN_006eead0(*(undefined4 *)(in_ECX + 0xc),&param_1);
  return param_1;
}


