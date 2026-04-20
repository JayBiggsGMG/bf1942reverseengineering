/*
 * Program: BF1942_r.exe
 * Function: FUN_0042d2a9
 * Entry: 0042d2a9
 * Naming: address-based
 */


void FUN_0042d2a9(undefined4 param_1)

{
  undefined4 *in_EDX;
  float10 fVar1;
  undefined1 local_68 [64];
  undefined1 local_28 [12];
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 uStack_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  local_10 = 0;
  local_c = 0;
  local_1c = *in_EDX;
  local_8 = 0x3f800000;
  local_18 = in_EDX[1];
  uStack_14 = in_EDX[2];
  fVar1 = (float10)thunk_FUN_004273cc(local_1c);
  if (fVar1 < (float10)0.1) {
    fVar1 = (float10)thunk_FUN_004273cc(local_18);
    if (fVar1 < (float10)0.1) {
      local_10 = 0;
      local_c = 0x3f800000;
      local_8 = 0;
    }
  }
  thunk_FUN_0042bec5(&local_1c,&local_10);
  thunk_FUN_0042aeda(local_28,&local_10,&local_1c);
  thunk_FUN_0042aac1(local_68);
  thunk_FUN_0042cd42(param_1);
  thunk_FUN_0042af0f(local_68);
  return;
}


