/*
 * Program: BF1942_r.exe
 * Function: FUN_006019c1
 * Entry: 006019c1
 * Naming: address-based
 */


uint FUN_006019c1(void)

{
  uint uVar1;
  int in_ECX;
  
  uVar1 = FUN_00574e12();
  return uVar1 % *(uint *)(in_ECX + 4);
}


