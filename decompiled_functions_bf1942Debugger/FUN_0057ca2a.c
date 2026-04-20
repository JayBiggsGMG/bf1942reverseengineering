/*
 * Program: BF1942_r.exe
 * Function: FUN_0057ca2a
 * Entry: 0057ca2a
 * Naming: address-based
 */


void FUN_0057ca2a(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int in_ECX;
  
  FUN_0057c9ba();
  *(undefined1 *)(in_ECX + 0x208) = 0;
  *(undefined4 *)(in_ECX + 0x1fc) = param_1;
  *(undefined4 *)(in_ECX + 0x200) = param_2;
  *(undefined4 *)(in_ECX + 0x204) = param_3;
  return;
}


