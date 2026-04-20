/*
 * Program: BF1942_r.exe
 * Function: FUN_007f509a
 * Entry: 007f509a
 * Naming: address-based
 */


void FUN_007f509a(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_LAB_00ba2b68;
  if (*(char *)(in_ECX + 6) != '\0') {
    FUN_007f5022();
  }
  thunk_FUN_00494f3a(in_ECX[0x19]);
  return;
}


