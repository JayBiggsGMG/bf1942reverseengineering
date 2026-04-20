/*
 * Program: BF1942_r.exe
 * Function: thunk_FUN_0042130f
 * Entry: 00409787
 * Naming: address-based
 */


void thunk_FUN_0042130f(char param_1)

{
  int in_ECX;
  float10 fVar1;
  
  *(char *)(in_ECX + 0x1a8) = param_1;
  if (param_1 != '\0') {
    fVar1 = (float10)FUN_00602944();
    *(double *)(in_ECX + 0x1b0) = (double)fVar1;
  }
  return;
}


