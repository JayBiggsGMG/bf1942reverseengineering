/*
 * Program: BF1942_r.exe
 * Function: FUN_007134b9
 * Entry: 007134b9
 * Naming: address-based
 */


void FUN_007134b9(float *param_1,float param_2,float param_3,float param_4)

{
  float fVar1;
  int in_ECX;
  float10 fVar2;
  float10 fVar3;
  float10 fVar4;
  
  fVar2 = (float10)thunk_FUN_0049a05d(param_2 * 25.6);
  fVar2 = (float10)thunk_FUN_0046df20((float)(fVar2 + (float10)*(float *)(in_ECX + 0x20) +
                                             (float10)(param_3 * 25.6)));
  fVar1 = (float)(fVar2 * (float10)*(float *)(in_ECX + 0x24) * (float10)param_4);
  fVar2 = (float10)FUN_00568715(param_3 * 25.6);
  fVar2 = fVar2 * (float10)fVar1 * (float10)25.6;
  fVar3 = (float10)fVar1 * (float10)25.6;
  fVar4 = (float10)thunk_FUN_004273e3((float)(fVar2 * fVar2 + fVar3 * fVar3 + (float10)1.0));
  fVar4 = (float10)1.0 / fVar4;
  thunk_FUN_0042be2c();
  *param_1 = (float)-((float10)(float)fVar2 * fVar4);
  param_1[1] = (float)fVar4;
  param_1[2] = (float)-(fVar4 * (float10)(float)fVar3);
  return;
}


