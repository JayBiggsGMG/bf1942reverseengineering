/*
 * Program: BF1942_r.exe
 * Function: FUN_008310e0
 * Entry: 008310e0
 * Naming: address-based
 */


void FUN_008310e0(int param_1,float param_2,float *param_3)

{
  float fVar1;
  int *in_ECX;
  float10 fVar2;
  float10 fVar3;
  float10 fVar4;
  float10 fVar5;
  float10 fVar6;
  float10 fVar7;
  
  fVar2 = (float10)(**(code **)(*in_ECX + 0x60))(param_1);
  fVar3 = (float10)FUN_005687fa();
  fVar4 = (float10)(**(code **)(*in_ECX + 0x60))(param_1);
  fVar5 = (float10)(**(code **)(*in_ECX + 100))(param_1);
  fVar6 = (float10)FUN_005687fa();
  fVar7 = (float10)(**(code **)(*in_ECX + 100))(param_1);
  fVar1 = (float)(in_ECX + param_1 * 2 + 0x1f)[1];
  *param_3 = (float)in_ECX[param_1 * 2 + 0x1f];
  param_3[1] = fVar1;
  *param_3 = (float)((float10)(float)(fVar3 * (float10)(float)fVar2 * (float10)param_2) -
                    fVar4 * (float10)0.5) + *param_3;
  param_3[1] = (float)(((float10)(float)(fVar6 * (float10)(float)fVar5 * (float10)param_2) -
                       fVar7 * (float10)0.5) + (float10)param_3[1]);
  return;
}


