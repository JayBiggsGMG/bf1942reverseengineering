/*
 * Program: BF1942_r.exe
 * Function: FUN_005cf455
 * Entry: 005cf455
 * Naming: address-based
 */


uint FUN_005cf455(void)

{
  uint uVar1;
  int in_ECX;
  
  uVar1 = FUN_00574e12();
  return uVar1 % *(uint *)(in_ECX + 4);
}


