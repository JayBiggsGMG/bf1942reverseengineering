/*
 * Program: BF1942_r.exe
 * Function: FUN_006cedc3
 * Entry: 006cedc3
 * Naming: address-based
 */


void FUN_006cedc3(void)

{
  undefined4 uVar1;
  int in_ECX;
  
  uVar1 = FUN_006ce5ee();
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)(in_ECX + 4) = uVar1;
  return;
}


