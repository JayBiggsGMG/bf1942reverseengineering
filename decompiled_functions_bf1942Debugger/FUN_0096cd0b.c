/*
 * Program: BF1942_r.exe
 * Function: FUN_0096cd0b
 * Entry: 0096cd0b
 * Naming: address-based
 */


void FUN_0096cd0b(void)

{
  int in_ECX;
  undefined8 uVar1;
  
  uVar1 = FUN_0096cda2();
  *(undefined8 *)(in_ECX + 8) = uVar1;
  uVar1 = FUN_00921ea8();
  *(undefined8 *)(in_ECX + 0x10) = uVar1;
  FUN_0096ccc3();
  return;
}


