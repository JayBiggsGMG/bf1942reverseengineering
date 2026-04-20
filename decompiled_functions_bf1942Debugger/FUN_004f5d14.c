/*
 * Program: BF1942_r.exe
 * Function: FUN_004f5d14
 * Entry: 004f5d14
 * Naming: address-based
 */


void FUN_004f5d14(int param_1)

{
  int in_ECX;
  
  *(int *)(in_ECX + 0x120) = param_1;
  memcpy((void *)(in_ECX + 0x124),&DAT_00bfc5c0 + param_1 * 0x18,0x18);
  return;
}


