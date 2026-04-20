/*
 * Program: BF1942_r.exe
 * Function: FUN_006b6023
 * Entry: 006b6023
 * Naming: address-based
 */


void FUN_006b6023(void)

{
  undefined4 *puVar1;
  int in_ECX;
  float10 fVar2;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  undefined4 *local_10;
  undefined4 *local_c;
  float local_8;
  
  local_1c = 0.0;
  local_18 = 0.0;
  local_14 = 0.0;
  fVar2 = (float10)thunk_FUN_00477ab1(2);
  local_c = (undefined4 *)(float)fVar2;
  fVar2 = (float10)thunk_FUN_00477ab1(1);
  local_10 = (undefined4 *)(float)fVar2;
  fVar2 = (float10)thunk_FUN_00477ab1(0);
  local_8 = (float)fVar2;
  if ((fVar2 != (float10)0.0) && (*(char *)(in_ECX + 0x298) == '\0')) {
    thunk_FUN_0042d52a(-(*(float *)(in_ECX + 0x24c) * *(float *)(in_ECX + 0x240) * local_8));
  }
  if ((float)local_c != 0.0) {
    thunk_FUN_0042d52a(*(float *)(in_ECX + 0x244) * *(float *)(in_ECX + 0x240) * (float)local_c);
  }
  if ((float)local_10 != 0.0) {
    thunk_FUN_0042d52a(*(float *)(in_ECX + 0x244) * *(float *)(in_ECX + 0x240) * (float)local_10);
  }
  fVar2 = (float10)thunk_FUN_00477ab1(3);
  if (fVar2 != (float10)0.0) {
    local_18 = *(float *)(in_ECX + 0x2e8);
    local_1c = *(float *)(in_ECX + 0x2e4);
    local_14 = *(float *)(in_ECX + 0x2ec);
    local_28 = *(float *)(in_ECX + 0x2d4);
    local_24 = *(float *)(in_ECX + 0x2d8);
    local_20 = *(float *)(in_ECX + 0x2dc);
    fVar2 = (float10)thunk_FUN_00477ab1(3);
    fVar2 = fVar2 * (float10)*(float *)(in_ECX + 0x248) * (float10)*(float *)(in_ECX + 0x240);
    local_24 = (float)((float10)local_24 * fVar2);
    local_20 = (float)((float10)local_20 * fVar2);
    local_1c = (float)((float10)local_28 * fVar2 + (float10)local_1c);
    local_18 = local_24 + local_18;
    local_14 = local_20 + local_14;
    *(float *)(in_ECX + 0x2e4) = local_1c;
    *(float *)(in_ECX + 0x2e8) = local_18;
    *(float *)(in_ECX + 0x2ec) = local_14;
  }
  if (*(char *)(in_ECX + 0x298) != '\0') {
    if (local_8 != 0.0) {
      local_20 = *(float *)(in_ECX + 0x24c) * *(float *)(in_ECX + 0x240) * local_8;
      local_28 = local_20 * *(float *)(in_ECX + 0x2b4);
      local_24 = local_20 * *(float *)(in_ECX + 0x2b8);
      local_20 = local_20 * *(float *)(in_ECX + 700);
      FUN_005fe3d6(&local_28);
    }
    puVar1 = (undefined4 *)(in_ECX + 0x2b4);
    local_14 = *(float *)(in_ECX + 700);
    local_1c = (float)*puVar1;
    local_18 = 0.0;
    local_10 = puVar1;
    thunk_FUN_0042be2c();
    *puVar1 = local_1c;
    *(float *)(in_ECX + 0x2b8) = local_18;
    local_c = (undefined4 *)(in_ECX + 0x2d4);
    *(float *)(in_ECX + 700) = local_14;
    thunk_FUN_0042ae15(local_c,local_10);
    thunk_FUN_0042be2c();
    *(undefined4 *)(in_ECX + 0x2c4) = local_1c;
    *(float *)(in_ECX + 0x2c8) = local_18;
    *(float *)(in_ECX + 0x2cc) = local_14;
    thunk_FUN_0042ae15(local_10,(undefined4 *)(in_ECX + 0x2c4));
    thunk_FUN_0042be2c();
    *local_c = local_1c;
    local_c[1] = local_18;
    local_c[2] = local_14;
  }
  return;
}


