/*
 * Program: BF1942_r.exe
 * Function: FUN_006c139b
 * Entry: 006c139b
 * Naming: address-based
 */


uint FUN_006c139b(void)

{
  uint uVar1;
  int in_ECX;
  
  uVar1 = FUN_00574e12();
  return uVar1 % *(uint *)(in_ECX + 4);
}


