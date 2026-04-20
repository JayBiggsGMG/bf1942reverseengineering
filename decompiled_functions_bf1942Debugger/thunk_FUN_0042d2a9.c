/*
 * Program: BF1942_r.exe
 * Function: thunk_FUN_0042d2a9
 * Entry: 004020ae
 * Naming: address-based
 */


void thunk_FUN_0042d2a9(undefined4 param_1)

{
  undefined4 *in_EDX;
  float10 fVar1;
  undefined1 auStack_68 [64];
  undefined1 auStack_28 [12];
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  
  uStack_10 = 0;
  uStack_c = 0;
  uStack_1c = *in_EDX;
  uStack_8 = 0x3f800000;
  uStack_18 = in_EDX[1];
  uStack_14 = in_EDX[2];
  fVar1 = (float10)thunk_FUN_004273cc(uStack_1c);
  if (fVar1 < (float10)0.1) {
    fVar1 = (float10)thunk_FUN_004273cc(uStack_18);
    if (fVar1 < (float10)0.1) {
      uStack_10 = 0;
      uStack_c = 0x3f800000;
      uStack_8 = 0;
    }
  }
  thunk_FUN_0042bec5(&uStack_1c,&uStack_10);
  thunk_FUN_0042aeda(auStack_28,&uStack_10,&uStack_1c);
  thunk_FUN_0042aac1(auStack_68);
  thunk_FUN_0042cd42(param_1);
  thunk_FUN_0042af0f(auStack_68);
  return;
}


