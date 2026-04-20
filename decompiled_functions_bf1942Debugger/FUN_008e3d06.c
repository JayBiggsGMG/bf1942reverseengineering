/*
 * Program: BF1942_r.exe
 * Function: FUN_008e3d06
 * Entry: 008e3d06
 * Naming: address-based
 */


undefined4 FUN_008e3d06(void)

{
  undefined4 uVar1;
  int in_ECX;
  
  if ((float)(*(int *)(in_ECX + 8) - *(int *)(in_ECX + 0x10)) < 0.0) {
    *(undefined4 *)(in_ECX + 8) = 0;
  }
  else {
    uVar1 = FUN_00921ea8();
    *(undefined4 *)(in_ECX + 8) = uVar1;
  }
  return 1;
}


