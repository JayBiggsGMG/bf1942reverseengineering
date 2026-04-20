/*
 * Program: BF1942_r.exe
 * Function: thunk_FUN_00477927
 * Entry: 00406497
 * Naming: address-based
 */


void thunk_FUN_00477927(void)

{
  undefined4 *in_ECX;
  int iVar1;
  
  in_ECX[0x30] = 0;
  in_ECX[0x31] = 0;
  in_ECX[0x32] = 0;
  in_ECX[0x33] = 0;
  for (iVar1 = 0x2f; iVar1 != 0; iVar1 = iVar1 + -1) {
    *in_ECX = 0;
    in_ECX = in_ECX + 1;
  }
  return;
}


