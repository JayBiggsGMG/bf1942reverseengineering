/*
 * Program: BF1942_r.exe
 * Function: FUN_008472c7
 * Entry: 008472c7
 * Naming: address-based
 */


void FUN_008472c7(undefined4 param_1)

{
  int in_ECX;
  undefined4 *in_EDX;
  float10 fVar1;
  float10 fVar2;
  
  *in_EDX = 0;
  fVar1 = (float10)FUN_00568715(param_1);
  fVar2 = (float10)thunk_FUN_0049a05d(param_1);
  in_EDX[1] = (float)((float10)(float)fVar1 * (float10)*(float *)(in_ECX + 4) -
                     fVar2 * (float10)*(float *)(in_ECX + 8));
  in_EDX[2] = (float)((float10)(float)fVar1 * (float10)*(float *)(in_ECX + 8) +
                     fVar2 * (float10)*(float *)(in_ECX + 4));
  return;
}


