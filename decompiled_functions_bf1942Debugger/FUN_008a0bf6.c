/*
 * Program: BF1942_r.exe
 * Function: FUN_008a0bf6
 * Entry: 008a0bf6
 * Naming: address-based
 */


void FUN_008a0bf6(void)

{
  undefined4 uVar1;
  undefined4 *in_ECX;
  
  uVar1 = FUN_00921ea8();
  in_ECX[1] = 0;
  *in_ECX = uVar1;
  uVar1 = FUN_00921ea8();
  in_ECX[2] = uVar1;
  return;
}


