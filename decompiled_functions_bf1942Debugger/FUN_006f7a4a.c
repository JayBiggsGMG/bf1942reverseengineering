/*
 * Program: BF1942_r.exe
 * Function: FUN_006f7a4a
 * Entry: 006f7a4a
 * Naming: address-based
 */


void FUN_006f7a4a(uint param_1)

{
  int in_ECX;
  
  param_1 = param_1 / *(uint *)(in_ECX + 0x14);
  if (*(uint *)(in_ECX + 0x10) < param_1) {
    *(uint *)(in_ECX + 0x10) = param_1;
    FUN_006f792e();
  }
  return;
}


