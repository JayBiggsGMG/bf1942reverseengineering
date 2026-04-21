// Function: FUN_0068b380
// Address: 0068b380


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float * __fastcall FUN_0068b380(float *param_1,int *param_2,float param_3,float param_4)

{
  float fVar1;
  float10 fVar2;
  float10 fVar3;
  float10 fVar4;
  
  fVar2 = (float10)(**(code **)(*param_2 + 0x18))();
  fVar3 = (float10)(**(code **)(*param_2 + 0x2c))();
  fVar1 = (float)(fVar3 + (float10)_DAT_008dbe18);
  fVar3 = (float10)(**(code **)(*param_2 + 0x3c))();
  fVar2 = (float10)(float)fVar2 * (float10)_DAT_008c4220;
  if (fVar2 <= (float10)_DAT_008c4fb4) {
    fVar4 = fVar2;
    if (fVar2 < (float10)_DAT_008c4fb0) {
      fVar4 = (float10)_DAT_008c4fb0;
    }
  }
  else {
    fVar4 = (float10)_DAT_008c4fb4;
  }
  fVar4 = (float10)fptan(fVar4);
  if (fVar2 <= (float10)_DAT_008c4fb4) {
    if (fVar2 < (float10)_DAT_008c4fb0) {
      fVar2 = (float10)_DAT_008c4fb0;
    }
  }
  else {
    fVar2 = (float10)_DAT_008c4fb4;
  }
  fVar2 = (float10)fptan(fVar2);
  *param_1 = (float)(((float10)param_3 / (float10)(float)fVar3) * fVar4 * (float10)fVar1);
  param_1[1] = (float)(fVar2 * (float10)fVar1 * (float10)param_4);
  param_1[2] = fVar1;
  return param_1;
}


