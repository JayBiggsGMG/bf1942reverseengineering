/*
 * Program: BF1942_r.exe
 * Function: thunk_FUN_004716fc
 * Entry: 0040469c
 * Naming: address-based
 */


void thunk_FUN_004716fc(float param_1)

{
  char cVar1;
  float10 fVar2;
  undefined4 uStack_8;
  
  if (*(float *)(*(int *)(DAT_00d07898 + 0x14) + 0x1c) == -1.0) {
    *(float *)(*(int *)(DAT_00d07898 + 0x14) + 0x1c) = param_1;
  }
  thunk_FUN_004a2d1d(param_1);
  cVar1 = (**(code **)(*DAT_00c06104 + 0xb0))();
  if (cVar1 != '\0') {
    fVar2 = (float10)thunk_FUN_0049c62c();
    if ((float10)param_1 <= fVar2) {
      fVar2 = (float10)thunk_FUN_0049c62c();
      uStack_8 = (float)fVar2;
    }
    else {
      uStack_8 = param_1;
    }
    fVar2 = (float10)thunk_FUN_0049c535();
    if (fVar2 <= (float10)param_1) {
      fVar2 = (float10)thunk_FUN_0049c535();
    }
    else {
      fVar2 = (float10)param_1;
    }
    fVar2 = ((float10)param_1 - ((float10)uStack_8 - fVar2)) * (float10)0.33;
    if (fVar2 < (float10)param_1 * (float10)0.5) {
      fVar2 = (float10)(float)((float10)param_1 * (float10)0.5);
    }
    (**(code **)(*DAT_00d23878 + 0x30))((float)fVar2);
  }
  return;
}


