/*
 * Program: BF1942_r.exe
 * Function: FUN_00751589
 * Entry: 00751589
 * Naming: address-based
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00751589(float param_1,int param_2,float param_3)

{
  float fVar1;
  int in_ECX;
  float10 fVar2;
  
  thunk_FUN_0042af41();
  _DAT_00d06328 = 0.0;
  _DAT_00d0632c = 0.0;
  if (*(char *)(param_2 + 0x34) != '\0') {
    fVar1 = *(float *)(param_2 + 0x10) * *(float *)(in_ECX + 0xc);
    fVar2 = (float10)thunk_FUN_0049a05d(_DAT_00d06330 * fVar1 * param_1 +
                                        fVar1 * *(float *)(in_ECX + 4));
    _DAT_00d06328 =
         (float)((float10)*(float *)(param_2 + 0x18) * (float10)*(float *)(param_2 + 0xc) * fVar2);
    _DAT_00d0632c =
         (float)((float10)*(float *)(param_2 + 0x1c) * (float10)*(float *)(param_2 + 0xc) * fVar2);
    fVar1 = *(float *)(param_2 + 8) * *(float *)(in_ECX + 0xc);
    fVar2 = (float10)thunk_FUN_0049a05d(_DAT_00d06330 * fVar1 * param_1 +
                                        fVar1 * *(float *)(in_ECX + 8));
    fVar2 = fVar2 * (float10)*(float *)(param_2 + 0x14);
    _DAT_00d06328 =
         (float)((float10)*(float *)(param_2 + 0x20) * (float10)*(float *)(param_2 + 0xc) * fVar2 +
                (float10)_DAT_00d06328);
    _DAT_00d06328 = _DAT_00d06328 * param_3;
    _DAT_00d0632c =
         (float)(((float10)*(float *)(param_2 + 0x24) * (float10)*(float *)(param_2 + 0xc) * fVar2 +
                 (float10)_DAT_00d0632c) * (float10)param_3);
  }
  return;
}


