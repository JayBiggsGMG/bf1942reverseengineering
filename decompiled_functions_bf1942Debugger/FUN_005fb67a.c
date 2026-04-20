/*
 * Program: BF1942_r.exe
 * Function: FUN_005fb67a
 * Entry: 005fb67a
 * Naming: address-based
 */


uint FUN_005fb67a(void)

{
  uint uVar1;
  int in_ECX;
  
  uVar1 = FUN_00574e12();
  return uVar1 % *(uint *)(in_ECX + 4);
}


