/*
 * Program: BF1942_r.exe
 * Function: FUN_006b4e34
 * Entry: 006b4e34
 * Naming: address-based
 */


void FUN_006b4e34(void)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int *piVar5;
  float *pfVar6;
  int in_ECX;
  float10 fVar7;
  float10 fVar8;
  float local_4c;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  char local_5;
  
  if (*(char *)(in_ECX + 0x2b1) == '\0') {
    local_34 = *(float *)(in_ECX + 0x274);
    local_38 = *(float *)(in_ECX + 0x270);
    local_30 = *(float *)(in_ECX + 0x278);
    local_4c = *(float *)(in_ECX + 0x264);
    local_20 = *(float *)(in_ECX + 0x260);
    local_18 = *(float *)(in_ECX + 0x268);
    pfVar6 = (float *)(in_ECX + 0x250);
  }
  else {
    local_5 = '\0';
    if (DAT_00c4d2a8 != (int *)0x0) {
      piVar5 = (int *)(**(code **)(*DAT_00c4d2a8 + 0x10))(1);
      if (piVar5 != (int *)0x0) {
        local_5 = (**(code **)(*piVar5 + 0x34))(1);
      }
    }
    local_34 = *(float *)(in_ECX + 0x2d8);
    local_38 = *(float *)(in_ECX + 0x2d4);
    local_30 = *(float *)(in_ECX + 0x2dc);
    if (local_5 == '\0') {
      local_38 = -local_38;
      local_34 = -local_34;
      local_30 = -local_30;
    }
    local_4c = *(float *)(in_ECX + 0x2c8);
    local_20 = *(float *)(in_ECX + 0x2c4);
    local_18 = *(float *)(in_ECX + 0x2cc);
    pfVar6 = (float *)(in_ECX + 0x2b4);
  }
  fVar1 = pfVar6[1];
  fVar3 = *pfVar6;
  fVar2 = pfVar6[2];
  fVar7 = (float10)thunk_FUN_00477ab1(2);
  fVar8 = (float10)thunk_FUN_00477ab1(1);
  local_28 = *(float *)(in_ECX + 0x284);
  local_2c = *(float *)(in_ECX + 0x280);
  local_24 = *(float *)(in_ECX + 0x288);
  if (((float)fVar8 != 0.0) && (*(char *)(in_ECX + 0x2a7) != '\0')) {
    local_1c = local_34;
    if (*(char *)(in_ECX + 0x2b1) != '\0') {
      local_1c = 0.0;
      thunk_FUN_0042be2c();
    }
    fVar4 = *(float *)(in_ECX + 0x24c) * *(float *)(in_ECX + 0x240) * (float)fVar8;
    local_2c = local_2c + local_38 * fVar4;
    local_28 = local_28 + local_1c * fVar4;
    local_24 = local_24 + local_30 * fVar4;
  }
  if (((float)fVar7 != 0.0) && (*(char *)(in_ECX + 0x2a9) != '\0')) {
    local_1c = fVar1;
    if (*(char *)(in_ECX + 0x2b1) != '\0') {
      local_1c = 0.0;
      thunk_FUN_0042be2c();
    }
    fVar1 = *(float *)(in_ECX + 0x24c) * *(float *)(in_ECX + 0x240) * (float)fVar7;
    local_2c = local_2c + fVar3 * fVar1;
    local_28 = local_28 + fVar1 * local_1c;
    local_24 = local_24 + fVar2 * fVar1;
  }
  fVar7 = (float10)thunk_FUN_00477ab1(3);
  if ((fVar7 != (float10)0.0) && (*(char *)(in_ECX + 0x2a8) != '\0')) {
    if (*(char *)(in_ECX + 0x2b1) != '\0') {
      local_20 = 0.0;
      local_18 = 0.0;
      thunk_FUN_0042be2c();
    }
    fVar7 = (float10)thunk_FUN_00477ab1(3);
    fVar7 = fVar7 * (float10)*(float *)(in_ECX + 0x24c) * (float10)*(float *)(in_ECX + 0x240);
    local_2c = (float)((float10)local_2c + (float10)local_20 * fVar7);
    local_28 = local_28 + (float)(fVar7 * (float10)local_4c);
    local_24 = local_24 + (float)((float10)local_18 * fVar7);
  }
  *(float *)(in_ECX + 0x280) = local_2c;
  *(float *)(in_ECX + 0x284) = local_28;
  *(float *)(in_ECX + 0x288) = local_24;
  return;
}


