/*
 * Program: BF1942_r.exe
 * Function: FUN_00604779
 * Entry: 00604779
 * Naming: address-based
 */


void FUN_00604779(float *param_1,undefined4 *param_2,undefined4 param_3)

{
  float fVar1;
  float10 fVar2;
  float10 fVar3;
  float10 fVar4;
  float10 fVar5;
  float10 fVar6;
  undefined4 uVar7;
  
  uVar7 = param_3;
  fVar2 = (float10)FUN_006038ea(param_2[1],*param_2);
  fVar2 = (float10)FUN_00603b42((float)(fVar2 / (float10)3.1415927),uVar7);
  fVar3 = (float10)thunk_FUN_0049a0a8(param_2[2]);
  fVar3 = (float10)FUN_00603b42((float)(fVar3 / (float10)3.1415927),param_3);
  fVar1 = (float)(fVar3 * (float10)3.1415927);
  fVar3 = (float10)FUN_00568715((float)(fVar3 * (float10)3.1415927));
  fVar4 = (float10)thunk_FUN_0049a05d(fVar1);
  fVar5 = (float10)thunk_FUN_0049a05d((float)(fVar2 * (float10)3.1415927));
  fVar6 = (float10)thunk_FUN_0049a05d(fVar1);
  fVar2 = (float10)FUN_00568715((float)(fVar2 * (float10)3.1415927));
  param_1[1] = (float)(fVar5 * (float10)(float)fVar4);
  *param_1 = (float)(fVar2 * (float10)(float)fVar6);
  param_1[2] = (float)fVar3;
  return;
}


