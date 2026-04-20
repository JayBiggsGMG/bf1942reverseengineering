/*
 * Program: BF1942_r.exe
 * Function: thunk_FUN_00477a7f
 * Entry: 00402617
 * Naming: address-based
 */


void thunk_FUN_00477a7f(void)

{
  undefined4 *in_ECX;
  int iVar1;
  
  in_ECX[0x38] = 0;
  in_ECX[0x39] = 0;
  in_ECX[0x3a] = 0;
  in_ECX[0x3b] = 0;
  for (iVar1 = 0x37; iVar1 != 0; iVar1 = iVar1 + -1) {
    *in_ECX = 0;
    in_ECX = in_ECX + 1;
  }
  return;
}


