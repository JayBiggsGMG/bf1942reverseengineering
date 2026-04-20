/*
 * Program: BF1942_r.exe
 * Function: FUN_006414a8
 * Entry: 006414a8
 * Naming: address-based
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_006414a8(void)

{
  float fVar1;
  float fVar2;
  float10 fVar3;
  float10 fVar4;
  undefined4 local_44;
  undefined4 local_3c;
  undefined4 local_30;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  
  if (DAT_00bfdecc == '\0') {
    local_30 = DAT_00c56cd8;
    local_28 = DAT_00c56ce0;
    local_44 = DAT_00c56ccc;
    local_3c = DAT_00c56cb8;
    fVar2 = DAT_00c56cc0;
  }
  else {
    local_30 = DAT_00c56d18;
    local_28 = DAT_00c56d20;
    local_44 = DAT_00c56d0c;
    local_3c = DAT_00c56cf8;
    fVar2 = DAT_00c56d00;
  }
  fVar3 = (float10)thunk_FUN_00477ab1(4);
  fVar4 = (float10)thunk_FUN_00477ab1(5);
  local_1c = DAT_00c56cf0;
  local_20 = DAT_00c56cec;
  local_24 = DAT_00c56ce8;
  if (-fVar4 != (float10)0.0) {
    thunk_FUN_0042be2c();
    fVar1 = _DAT_00c56928 * _DAT_00c56924 * (float)-fVar4;
    local_24 = local_24 + local_30 * fVar1;
    local_20 = local_20 + fVar1 * 0.0;
    local_1c = local_1c + local_28 * fVar1;
  }
  if ((float)fVar3 != 0.0) {
    thunk_FUN_0042be2c();
    fVar1 = _DAT_00c56928 * _DAT_00c56924 * (float)fVar3;
    local_24 = local_24 + local_3c * fVar1;
    local_20 = local_20 + fVar1 * 0.0;
    local_1c = local_1c + fVar2 * fVar1;
  }
  fVar3 = (float10)thunk_FUN_00477ab1(3);
  if (fVar3 != (float10)0.0) {
    thunk_FUN_0042be2c();
    fVar3 = (float10)thunk_FUN_00477ab1(3);
    fVar3 = fVar3 * (float10)_DAT_00c56928 * (float10)_DAT_00c56924;
    local_24 = (float)((float10)local_24 + (float10)0.0 * fVar3);
    local_20 = local_20 + (float)(fVar3 * (float10)local_44);
    local_1c = local_1c + (float)((float10)0.0 * fVar3);
  }
  if (DAT_00bfdedc != '\0') {
    fVar3 = (float10)(**(code **)(*DAT_00c54448 + 0x44))(local_24,local_1c);
    local_20 = (float)fVar3;
  }
  DAT_00c56ce8 = local_24;
  DAT_00c56cec = local_20;
  DAT_00c56cf0 = local_1c;
  return;
}


