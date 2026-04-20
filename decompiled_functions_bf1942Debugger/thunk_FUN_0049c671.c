/*
 * Program: BF1942_r.exe
 * Function: thunk_FUN_0049c671
 * Entry: 00403869
 * Naming: address-based
 */


void thunk_FUN_0049c671(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0x60) = param_1;
  *(undefined4 *)(in_ECX + 100) = param_2;
  *(undefined4 *)(in_ECX + 0x68) = param_3;
  (**(code **)(*DAT_00c54458 + 0x70))((undefined4 *)(in_ECX + 0x60));
  return;
}


