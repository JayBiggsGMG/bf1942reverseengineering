/*
 * Program: BF1942_r.exe
 * Function: thunk_FUN_0049c6da
 * Entry: 00409593
 * Naming: address-based
 */


void thunk_FUN_0049c6da(undefined4 param_1,undefined4 param_2)

{
  int in_ECX;
  undefined4 unaff_retaddr;
  
  (**(code **)(*DAT_00c54458 + 0x78))((undefined4 *)(in_ECX + 0x78));
  *(undefined4 *)(in_ECX + 0x78) = unaff_retaddr;
  *(undefined4 *)(in_ECX + 0x7c) = param_1;
  *(undefined4 *)(in_ECX + 0x80) = param_2;
  return;
}


