/*
 * Program: BF1942_r.exe
 * Function: FUN_008ee772
 * Entry: 008ee772
 * Naming: address-based
 */


void FUN_008ee772(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int in_ECX;
  undefined1 local_90 [140];
  
  if (*(int *)(in_ECX + 0x10) != 0) {
    thunk_FUN_004aa967(param_3,param_4);
    FUN_00900fdb(param_1,*(undefined4 *)(in_ECX + 0x10),local_90);
  }
  return;
}


