/*
 * Program: BF1942_r.exe
 * Function: FUN_0057c9f9
 * Entry: 0057c9f9
 * Naming: address-based
 */


void FUN_0057c9f9(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int in_ECX;
  
  FUN_0057c9ba();
  *(undefined1 *)(in_ECX + 0x230) = 0;
  *(undefined4 *)(in_ECX + 0x224) = param_1;
  *(undefined4 *)(in_ECX + 0x228) = param_2;
  *(undefined4 *)(in_ECX + 0x22c) = param_3;
  return;
}


