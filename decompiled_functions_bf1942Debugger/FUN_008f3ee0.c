/*
 * Program: BF1942_r.exe
 * Function: FUN_008f3ee0
 * Entry: 008f3ee0
 * Naming: address-based
 */


void FUN_008f3ee0(undefined4 param_1)

{
  undefined4 *in_ECX;
  
  FUN_008fed63(param_1);
  *in_ECX = &PTR_FUN_00bb8760;
  FUN_008f3c92();
  in_ECX[5] = 0;
  *(undefined1 *)(in_ECX + 6) = 0;
  *(undefined1 *)((int)in_ECX + 0x19) = 0;
  return;
}


