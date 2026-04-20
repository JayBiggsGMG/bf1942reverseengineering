/*
 * Program: BF1942_r.exe
 * Function: FUN_006a46d7
 * Entry: 006a46d7
 * Naming: address-based
 */


void FUN_006a46d7(void)

{
  undefined4 uVar1;
  int in_ECX;
  
  uVar1 = FUN_006a3c71();
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)(in_ECX + 4) = uVar1;
  return;
}


