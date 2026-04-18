// Function: FUN_00542e80
// Address: 00542e80


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float10 __thiscall
FUN_00542e80(int param_1,undefined4 param_2,float param_3,float param_4,float param_5)

{
  int iVar1;
  float fVar2;
  float10 fVar3;
  
  iVar1 = *(int *)(param_1 + 0x4c);
  if (*(int *)(iVar1 + 0x2a0) == 0) {
    fVar3 = (float10)(**(code **)(*DAT_0097ac08 + 0x54))(param_2);
  }
  else {
    fVar3 = (float10)*(float *)(*(int *)(iVar1 + 0x2a0) + 8);
  }
  if (((*(float *)(iVar1 + 0x278) < _DAT_008c53c8) && (_DAT_008c41ac < *(float *)(iVar1 + 0x27c)))
     && (param_3 = param_3 - *(float *)(param_1 + 0x14c),
        param_4 = param_4 - *(float *)(param_1 + 0x150),
        param_5 = param_5 - *(float *)(param_1 + 0x154),
        fVar2 = SQRT(param_4 * param_4 + param_3 * param_3 + param_5 * param_5),
        *(float *)(iVar1 + 0x27c) < fVar2)) {
    if (*(float *)(iVar1 + 0x280) < fVar2) {
      return fVar3 * (float10)*(float *)(iVar1 + 0x278);
    }
    fVar3 = (((float10)_DAT_008c53c8 - (float10)*(float *)(iVar1 + 0x278)) *
             (((float10)*(float *)(iVar1 + 0x280) - (float10)fVar2) /
             ((float10)*(float *)(iVar1 + 0x280) - (float10)*(float *)(iVar1 + 0x27c))) +
            (float10)*(float *)(iVar1 + 0x278)) * fVar3;
  }
  return fVar3;
}


