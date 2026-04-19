// Function: FUN_007f1d70
// Address: 007f1d70


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_007f1d70(int param_1,float *param_2,int param_3,float *param_4,float *param_5)

{
  float fVar1;
  float fVar2;
  float *pfVar3;
  float10 fVar4;
  double dVar5;
  
  pfVar3 = param_2;
  if (*(int *)(param_1 + 0xc) != 0x3f800000) {
    fVar1 = *param_4 * *(float *)(param_1 + 0xc);
    fVar2 = *param_5 * *(float *)(param_1 + 0xc);
    fVar4 = (float10)_CIfmod();
    if ((float10)_DAT_008d1a58 <= fVar4) {
      fVar1 = fVar1 + _DAT_008c53c8;
    }
    dVar5 = floor((double)fVar1);
    fVar1 = (float)dVar5 * *(float *)(param_1 + 0x10);
    *param_4 = fVar1;
    *param_2 = fVar1;
    fVar4 = (float10)_CIfmod();
    if (fVar4 < (float10)_DAT_008d1a58) {
      param_2 = *(float **)(param_3 + 0x10);
    }
    else {
      param_2 = *(float **)(param_3 + 0x10);
      fVar2 = fVar2 + _DAT_008c53c8;
    }
    dVar5 = floor((double)fVar2);
    pfVar3[1] = (float)dVar5 * *(float *)(param_1 + 0x10) - (float)param_2;
    return;
  }
  *param_2 = *param_4;
  param_2[1] = *param_5 - *(float *)(param_3 + 0x10);
  return;
}


