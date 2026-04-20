/*
 * Program: BF1942_r.exe
 * Function: FUN_007f877b
 * Entry: 007f877b
 * Naming: address-based
 */


void FUN_007f877b(void)

{
  undefined4 uVar1;
  int in_ECX;
  
  uVar1 = FUN_007f865b();
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)(in_ECX + 4) = uVar1;
  return;
}


