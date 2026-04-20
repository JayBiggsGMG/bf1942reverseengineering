/*
 * Program: BF1942_r.exe
 * Function: FUN_006bc2cd
 * Entry: 006bc2cd
 * Naming: address-based
 */


void FUN_006bc2cd(void)

{
  undefined4 uVar1;
  int in_ECX;
  
  uVar1 = FUN_006bba3d();
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)(in_ECX + 4) = uVar1;
  return;
}


