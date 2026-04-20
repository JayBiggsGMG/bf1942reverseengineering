/*
 * Program: BF1942_r.exe
 * Function: FUN_006a46ff
 * Entry: 006a46ff
 * Naming: address-based
 */


void FUN_006a46ff(void)

{
  undefined4 uVar1;
  int in_ECX;
  
  uVar1 = FUN_006a3c89();
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)(in_ECX + 4) = uVar1;
  return;
}


