/*
 * Program: BF1942_r.exe
 * Function: FUN_00760ff9
 * Entry: 00760ff9
 * Naming: address-based
 */


void FUN_00760ff9(float param_1,float param_2)

{
  float fVar1;
  float *in_ECX;
  int *in_EDX;
  float10 fVar2;
  float10 fVar3;
  float10 fVar4;
  
  fVar2 = (float10)(**(code **)(*in_EDX + 0x18))();
  fVar3 = (float10)(**(code **)(*in_EDX + 0x2c))();
  fVar1 = (float)(fVar3 + (float10)10.0);
  fVar3 = (float10)(**(code **)(*in_EDX + 0x3c))();
  fVar4 = (float10)FUN_00574bfe((float)fVar2 * 0.5);
  fVar2 = (float10)FUN_00574bfe((float)fVar2 * 0.5);
  *in_ECX = (float)(((float10)param_1 / (float10)(float)fVar3) * fVar4 * (float10)fVar1);
  in_ECX[1] = (float)(fVar2 * (float10)fVar1 * (float10)param_2);
  in_ECX[2] = fVar1;
  return;
}


