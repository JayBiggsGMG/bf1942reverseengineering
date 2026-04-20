/*
 * Program: BF1942_r.exe
 * Function: FUN_004dd0d2
 * Entry: 004dd0d2
 * Naming: address-based
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004dd0d2(void)

{
  float fVar1;
  float *in_EDX;
  float10 fVar2;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float *local_14;
  float local_10;
  float local_8;
  
  local_38 = 0;
  local_34 = 0x3f800000;
  local_20 = *in_EDX;
  local_30 = 0;
  local_1c = in_EDX[1];
  local_18 = in_EDX[2];
  thunk_FUN_0042ae15(in_EDX + 8,&local_38);
  thunk_FUN_0042be2c();
  fVar1 = local_20 * local_2c + local_1c * local_28 + local_24 * local_18;
  if (1.0 < fVar1) {
    fVar1 = 1.0;
  }
  if (fVar1 < -1.0) {
    fVar1 = -1.0;
  }
  fVar2 = (float10)thunk_FUN_0049a0a8(fVar1);
  local_10 = (float)((float10)180.0 - (float10)_DAT_00c255a0 * fVar2);
  if (in_EDX[1] < 0.0) {
    local_10 = -local_10;
  }
  fVar2 = (float10)thunk_FUN_004273cc(in_EDX[9]);
  if ((float10)0.95 <= fVar2) {
    fVar2 = (float10)FUN_004da9a9(in_EDX[9]);
    local_20 = in_EDX[4];
    local_8 = (float)-fVar2;
    local_1c = 0.0;
    local_18 = in_EDX[6];
    thunk_FUN_0042be2c();
    fVar2 = (float10)thunk_FUN_0049a0a8(local_18);
    local_8 = _DAT_00c255a0 * local_8;
    fVar1 = _DAT_00c255a0 * (float)fVar2;
    if (local_8 < 0.0) {
      fVar1 = fVar1 + 180.0;
    }
  }
  else {
    fVar2 = (float10)FUN_004da9a9(in_EDX[9]);
    local_20 = in_EDX[8];
    local_8 = (float)-fVar2;
    local_1c = 0.0;
    local_18 = in_EDX[10];
    thunk_FUN_0042be2c();
    fVar2 = (float10)thunk_FUN_0049a0a8(local_18);
    local_8 = _DAT_00c255a0 * local_8;
    fVar1 = _DAT_00c255a0 * (float)fVar2;
  }
  if (local_20 < 0.0) {
    fVar1 = 360.0 - fVar1;
  }
  if (180.0 < fVar1) {
    fVar1 = fVar1 - 360.0;
  }
  if (fVar1 < -180.0) {
    fVar1 = fVar1 + 360.0;
  }
  *local_14 = fVar1;
  local_14[2] = local_10;
  local_14[1] = local_8;
  return;
}


