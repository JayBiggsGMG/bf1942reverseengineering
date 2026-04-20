/*
 * Program: BF1942_r.exe
 * Function: FUN_0063d9be
 * Entry: 0063d9be
 * Naming: address-based
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0063d9be(float param_1)

{
  int in_ECX;
  float10 fVar1;
  float10 fVar2;
  float10 fVar3;
  float10 fVar4;
  
  if (DAT_00bfdea8 != '\0') {
    DAT_00bfdea8 = '\0';
    _DAT_00c56844 = param_1;
  }
  if (*(float *)(in_ECX + 0x24) != param_1) {
    fVar1 = (float10)FUN_00568715(param_1 * 0.5);
    fVar2 = (float10)thunk_FUN_0049a05d(param_1 * 0.5);
    fVar3 = (float10)FUN_00568715(_DAT_00c56844 * 0.5);
    fVar4 = (float10)thunk_FUN_0049a05d(_DAT_00c56844 * 0.5);
    fVar1 = (float10)(float)((float10)(float)fVar1 / fVar2) / ((float10)(float)fVar3 / fVar4);
    *(float *)(in_ECX + 0x1c) = (float)fVar1;
    if (fVar1 == (float10)0.0) {
      *(undefined4 *)(in_ECX + 0x20) = 0;
    }
    else {
      *(float *)(in_ECX + 0x20) = (float)((float10)1 / fVar1);
    }
  }
  *(float *)(in_ECX + 0x24) = param_1;
  *(undefined1 *)(in_ECX + 0x311) = 1;
  *(undefined1 *)(in_ECX + 0x312) = 1;
  return;
}


