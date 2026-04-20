/*
 * Program: BF1942_r.exe
 * Function: FUN_007832c2
 * Entry: 007832c2
 * Naming: address-based
 */


void FUN_007832c2(byte param_1,undefined4 param_2)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0x360) = param_2;
  *(uint *)(in_ECX + 0x358) = (uint)param_1;
  return;
}


