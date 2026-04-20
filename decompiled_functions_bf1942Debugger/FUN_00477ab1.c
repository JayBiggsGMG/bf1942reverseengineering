/*
 * Program: BF1942_r.exe
 * Function: FUN_00477ab1
 * Entry: 00477ab1
 * Naming: address-based
 */


float10 FUN_00477ab1(int param_1)

{
  char cVar1;
  int in_ECX;
  float10 fVar2;
  
  cVar1 = thunk_FUN_0042163d(param_1);
  if (cVar1 == '\0') {
    fVar2 = (float10)0.0;
  }
  else {
    fVar2 = (float10)*(float *)(in_ECX + param_1 * 4);
  }
  return fVar2;
}


