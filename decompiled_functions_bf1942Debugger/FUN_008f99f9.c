/*
 * Program: BF1942_r.exe
 * Function: FUN_008f99f9
 * Entry: 008f99f9
 * Naming: address-based
 */


undefined4
FUN_008f99f9(int param_1,float param_2,float param_3,float param_4,float param_5,undefined1 param_6)

{
  int in_ECX;
  float10 fVar1;
  
  if (param_1 != *(int *)(in_ECX + 0xc)) {
    *(int *)(in_ECX + 0xc) = param_1;
    if (param_4 == 0.0) {
      fVar1 = (float10)0;
    }
    else {
      fVar1 = (float10)thunk_FUN_004273cc(param_4);
      fVar1 = (float10)1.0 / fVar1;
    }
    *(float *)(in_ECX + 0x28) = (float)fVar1;
    if (param_2 == 0.0) {
      fVar1 = (float10)0;
    }
    else {
      fVar1 = (float10)thunk_FUN_004273cc(param_2);
      fVar1 = (float10)1.0 / fVar1;
    }
    *(float *)(in_ECX + 0x2c) = (float)fVar1;
    if (param_5 == 0.0) {
      fVar1 = (float10)0;
    }
    else {
      fVar1 = (float10)thunk_FUN_004273cc(param_5);
      fVar1 = (float10)1.0 / fVar1;
    }
    *(float *)(in_ECX + 0x34) = (float)fVar1;
    if (param_3 == 0.0) {
      fVar1 = (float10)0;
    }
    else {
      fVar1 = (float10)thunk_FUN_004273cc(param_3);
      fVar1 = (float10)1.0 / fVar1;
    }
    *(float *)(in_ECX + 0x38) = (float)fVar1;
    *(undefined1 *)(in_ECX + 0x3c) = param_6;
  }
  return 1;
}


