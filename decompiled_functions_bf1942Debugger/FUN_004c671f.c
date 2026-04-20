/*
 * Program: BF1942_r.exe
 * Function: FUN_004c671f
 * Entry: 004c671f
 * Naming: address-based
 */


void FUN_004c671f(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_LAB_00b330d0;
  if (*(char *)(in_ECX + 5) != '\0') {
    *(undefined1 *)(in_ECX + 5) = 0;
    FUN_004c65b9();
  }
  thunk_FUN_00494f3a(in_ECX[3]);
  thunk_FUN_00494f3a(in_ECX[1]);
  return;
}


