/*
 * Program: BF1942_r.exe
 * Function: FUN_004c7398
 * Entry: 004c7398
 * Naming: address-based
 */


void FUN_004c7398(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_LAB_00b331ac;
  if (*(char *)(in_ECX + 5) != '\0') {
    *(undefined1 *)(in_ECX + 5) = 0;
    FUN_004c6ecf();
  }
  thunk_FUN_00494f3a(in_ECX[3]);
  thunk_FUN_00494f3a(in_ECX[1]);
  return;
}


