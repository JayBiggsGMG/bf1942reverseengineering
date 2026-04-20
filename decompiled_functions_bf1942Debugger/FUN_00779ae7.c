/*
 * Program: BF1942_r.exe
 * Function: FUN_00779ae7
 * Entry: 00779ae7
 * Naming: address-based
 */


void FUN_00779ae7(void)

{
  undefined4 uVar1;
  int in_ECX;
  
  uVar1 = FUN_00775e9e();
  *(undefined4 *)(in_ECX + 0xc) = uVar1;
  *(undefined4 *)(in_ECX + 0x14) = *(undefined4 *)(*(int *)(in_ECX + 0x10) + 0xc);
  return;
}


