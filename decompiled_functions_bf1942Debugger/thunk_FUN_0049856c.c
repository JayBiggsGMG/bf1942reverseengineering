/*
 * Program: BF1942_r.exe
 * Function: thunk_FUN_0049856c
 * Entry: 0040112c
 * Naming: address-based
 */


float10 thunk_FUN_0049856c(int param_1)

{
  char cVar1;
  int in_ECX;
  float10 fVar2;
  
  cVar1 = thunk_FUN_004746d6(param_1);
  if (cVar1 == '\0') {
    fVar2 = (float10)0.0;
  }
  else {
    fVar2 = (float10)*(float *)(in_ECX + param_1 * 4);
  }
  return fVar2;
}


