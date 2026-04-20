/*
 * Program: BF1942_r.exe
 * Function: FUN_006227ea
 * Entry: 006227ea
 * Naming: address-based
 */


uint FUN_006227ea(void)

{
  uint uVar1;
  int in_ECX;
  
  uVar1 = FUN_00574e12();
  return uVar1 % *(uint *)(in_ECX + 4);
}


