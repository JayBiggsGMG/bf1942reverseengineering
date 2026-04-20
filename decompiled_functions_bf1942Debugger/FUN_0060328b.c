/*
 * Program: BF1942_r.exe
 * Function: FUN_0060328b
 * Entry: 0060328b
 * Naming: address-based
 */


void FUN_0060328b(void)

{
  int *in_ECX;
  
  if (((char)in_ECX[4] != '\0') && (*in_ECX != 0)) {
    thunk_FUN_00494f9e(*in_ECX);
    *in_ECX = 0;
  }
  return;
}


