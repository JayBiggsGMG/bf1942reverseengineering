/*
 * Program: BF1942_r.exe
 * Function: FUN_007131fd
 * Entry: 007131fd
 * Naming: address-based
 */


float10 FUN_007131fd(float param_1,float param_2,float param_3)

{
  float fVar1;
  float fVar2;
  int in_ECX;
  float10 fVar3;
  float10 fVar4;
  
  fVar1 = param_1 * param_3 * 0.00390625;
  fVar3 = (float10)thunk_FUN_00420180(fVar1);
  fVar2 = param_2 * param_3 * 0.00390625;
  fVar4 = (float10)thunk_FUN_00420180(fVar2);
  fVar3 = (float10)FUN_00713046((float)((float10)fVar1 - fVar3),(float)((float10)fVar2 - fVar4));
  return fVar3 * (float10)*(float *)(in_ECX + 0x24) + (float10)*(float *)(in_ECX + 0x1c);
}


