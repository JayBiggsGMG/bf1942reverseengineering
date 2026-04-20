/*
 * Program: BF1942_r.exe
 * Function: FUN_00910aa5
 * Entry: 00910aa5
 * Naming: address-based
 */


void FUN_00910aa5(void)

{
  undefined4 uVar1;
  undefined4 *in_ECX;
  undefined4 *in_EDX;
  
  uVar1 = *in_ECX;
  in_EDX[1] = 0;
  *in_EDX = uVar1;
  return;
}


