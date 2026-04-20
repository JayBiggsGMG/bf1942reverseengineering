/*
 * Program: BF1942_r.exe
 * Function: FUN_005752a3
 * Entry: 005752a3
 * Naming: address-based
 */


uint FUN_005752a3(void)

{
  uint uVar1;
  int in_ECX;
  
  uVar1 = FUN_00574e12();
  return uVar1 % *(uint *)(in_ECX + 4);
}


