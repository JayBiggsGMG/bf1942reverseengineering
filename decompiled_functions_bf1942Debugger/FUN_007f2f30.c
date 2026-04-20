/*
 * Program: BF1942_r.exe
 * Function: FUN_007f2f30
 * Entry: 007f2f30
 * Naming: address-based
 */


void FUN_007f2f30(void)

{
  undefined4 uVar1;
  undefined4 *in_ECX;
  
  uVar1 = FUN_00921ea8();
  *in_ECX = uVar1;
  uVar1 = FUN_00921ea8();
  in_ECX[1] = uVar1;
  uVar1 = FUN_00921ea8();
  in_ECX[2] = uVar1;
  return;
}


