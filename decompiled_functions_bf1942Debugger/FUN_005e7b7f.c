/*
 * Program: BF1942_r.exe
 * Function: FUN_005e7b7f
 * Entry: 005e7b7f
 * Naming: address-based
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_005e7b7f(float *param_1,float *param_2,undefined4 param_3)

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  int in_ECX;
  float10 fVar4;
  
  if (*(int *)(in_ECX + 0x6c) != 0) {
    _DAT_00c4cbfc = _DAT_00c4cbfc + 1;
    *(undefined4 *)(in_ECX + 0x68) = param_3;
    fVar2 = param_1[1];
    fVar3 = param_1[2];
    *(float *)(in_ECX + 0x30) = *param_1;
    *(float *)(in_ECX + 0x34) = fVar2;
    *(float *)(in_ECX + 0x38) = fVar3;
    fVar2 = param_2[1];
    fVar3 = param_2[2];
    *(float *)(in_ECX + 0x3c) = *(float *)(in_ECX + 0x30) + *param_2;
    *(float *)(in_ECX + 0x44) = *(float *)(in_ECX + 0x38) + fVar3;
    *(float *)(in_ECX + 0x40) = *(float *)(in_ECX + 0x34) + fVar2;
    *(float *)(in_ECX + 0x48) = *param_2;
    *(float *)(in_ECX + 0x4c) = param_2[1];
    *(float *)(in_ECX + 0x50) = param_2[2];
    fVar4 = (float10)thunk_FUN_00428c37();
    fVar4 = (float10)thunk_FUN_004273e3((float)fVar4);
    *(float *)(in_ECX + 0x18) = (float)fVar4;
    if ((float10)0.001 <= fVar4) {
      thunk_FUN_0042adec((float)((float10)1 / fVar4));
      pfVar1 = (float *)(in_ECX + 0x54);
      *(float *)(in_ECX + 0x18) = *(float *)(in_ECX + 0x18) * 0.5;
      fVar2 = param_2[2];
      *pfVar1 = *param_2;
      *(float *)(in_ECX + 0x58) = fVar2;
      fVar4 = (float10)FUN_005ae6e8();
      *(float *)(in_ECX + 100) = (float)((float10)0.5 * fVar4);
      *pfVar1 = (float)(((float10)1 / fVar4) * (float10)*pfVar1);
      *(float *)(in_ECX + 0x58) = (float)(((float10)1 / fVar4) * (float10)*(float *)(in_ECX + 0x58))
      ;
      *(float *)(in_ECX + 0x5c) = *(float *)(in_ECX + 0x30) + *(float *)(in_ECX + 100) * *pfVar1;
      *(float *)(in_ECX + 0x60) =
           *(float *)(in_ECX + 0x38) + *(float *)(in_ECX + 100) * *(float *)(in_ECX + 0x58);
      *(int *)(in_ECX + 0x70) = *(int *)(in_ECX + 0x70) + 1;
      FUN_005e78b1(*(undefined4 *)(in_ECX + 0x6c));
    }
  }
  return;
}


