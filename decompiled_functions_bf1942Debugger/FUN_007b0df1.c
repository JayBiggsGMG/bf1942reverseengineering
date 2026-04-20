/*
 * Program: BF1942_r.exe
 * Function: FUN_007b0df1
 * Entry: 007b0df1
 * Naming: address-based
 */


void FUN_007b0df1(void)

{
  undefined4 uVar1;
  int in_ECX;
  
  uVar1 = FUN_00921ea8();
  *(undefined4 *)(in_ECX + 0x74) = uVar1;
  return;
}


