/*
 * Program: BF1942_r.exe
 * Function: FUN_00431960
 * Entry: 00431960
 * Naming: address-based
 */


undefined4 FUN_00431960(int param_1)

{
  int in_ECX;
  
  return *(undefined4 *)(in_ECX + 0x50 + param_1 * 4);
}


