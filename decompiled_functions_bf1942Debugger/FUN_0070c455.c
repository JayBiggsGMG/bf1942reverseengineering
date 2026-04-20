/*
 * Program: BF1942_r.exe
 * Function: FUN_0070c455
 * Entry: 0070c455
 * Naming: address-based
 */


void FUN_0070c455(float param_1,float param_2)

{
  float fVar1;
  float fVar2;
  float *in_ECX;
  float10 fVar3;
  float10 fVar4;
  
  fVar2 = param_1 * 3.1415927 - 1.5707964;
  fVar1 = param_2 * 6.2831855 - 3.1415927;
  fVar3 = (float10)FUN_00568715(fVar1);
  fVar4 = (float10)FUN_00568715(fVar2);
  *in_ECX = (float)(fVar4 * (float10)(float)fVar3);
  fVar3 = (float10)thunk_FUN_0049a05d(fVar2);
  in_ECX[1] = (float)-fVar3;
  fVar3 = (float10)thunk_FUN_0049a05d(fVar1);
  fVar4 = (float10)FUN_00568715(fVar2);
  in_ECX[2] = (float)(fVar4 * (float10)(float)fVar3);
  *in_ECX = *in_ECX * 0.5;
  in_ECX[1] = in_ECX[1] * 0.5;
  in_ECX[2] = in_ECX[2] * 0.5;
  in_ECX[3] = *in_ECX;
  in_ECX[4] = in_ECX[1];
  in_ECX[5] = in_ECX[2];
  thunk_FUN_0042be2c();
  in_ECX[6] = param_2;
  in_ECX[7] = param_1;
  return;
}


