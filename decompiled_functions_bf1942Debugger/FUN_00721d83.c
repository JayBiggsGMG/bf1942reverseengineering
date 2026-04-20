/*
 * Program: BF1942_r.exe
 * Function: FUN_00721d83
 * Entry: 00721d83
 * Naming: address-based
 */


void FUN_00721d83(undefined4 *param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  undefined4 *puVar4;
  int iVar5;
  int in_ECX;
  float10 fVar6;
  float local_20;
  float local_1c;
  float local_18;
  
  if (param_1 == (undefined4 *)0x0) {
    iVar5 = thunk_FUN_00494e6c(0x24);
    if (iVar5 != 0) {
      param_1 = (undefined4 *)FUN_0072109f();
      goto LAB_00721dcd;
    }
  }
  else {
    if (param_1 != (undefined4 *)0x1) {
      return;
    }
    iVar5 = thunk_FUN_00494e6c(0x24);
    if (iVar5 != 0) {
      param_1 = (undefined4 *)FUN_007210ad();
      goto LAB_00721dcd;
    }
  }
  param_1 = (undefined4 *)0x0;
LAB_00721dcd:
  if (param_1 != (undefined4 *)0x0) {
    FUN_00721c59(&param_1);
    puVar4 = param_1;
    local_20 = 9999999.0;
    local_1c = 9999999.0;
    local_18 = 9999999.0;
    param_1[8] = in_ECX;
    fVar6 = (float10)thunk_FUN_004273e3(0x57886c97);
    if ((float10)*(float *)(in_ECX + 0x38) < fVar6) {
      do {
        fVar1 = *(float *)(in_ECX + 0x38);
        fVar2 = *(float *)(in_ECX + 0x38);
        fVar6 = (float10)FUN_005687fa();
        fVar3 = *(float *)(in_ECX + 0x38);
        local_20 = (float)(((float10)fVar2 - (float10)-fVar1) * fVar6 + (float10)-fVar1);
        fVar1 = *(float *)(in_ECX + 0x38);
        fVar6 = (float10)FUN_005687fa();
        fVar2 = *(float *)(in_ECX + 0x38);
        local_1c = (float)(((float10)fVar3 - (float10)-fVar1) * fVar6 + (float10)-fVar1);
        fVar1 = *(float *)(in_ECX + 0x38);
        fVar6 = (float10)FUN_005687fa();
        fVar6 = ((float10)fVar2 - (float10)-fVar1) * fVar6 + (float10)-fVar1;
        local_18 = (float)fVar6;
        fVar6 = (float10)thunk_FUN_004273e3((float)((float10)local_1c * (float10)local_1c +
                                                   (float10)local_20 * (float10)local_20 +
                                                   fVar6 * fVar6));
      } while ((float10)*(float *)(in_ECX + 0x38) < fVar6);
    }
    fVar1 = *(float *)(in_ECX + 0xa8);
    fVar2 = *(float *)(in_ECX + 0xac);
    puVar4[1] = local_20 * *(float *)(in_ECX + 0xa4);
    puVar4[2] = local_1c * fVar1;
    puVar4[3] = local_18 * fVar2;
    (**(code **)*param_1)();
    *(undefined4 *)(in_ECX + 0x24) = 0;
    *(undefined4 *)(in_ECX + 0x28) = 0;
    *(undefined4 *)(in_ECX + 0x2c) = 0;
    *(undefined4 *)(in_ECX + 0x18) = 0;
    *(undefined4 *)(in_ECX + 0x1c) = 0;
    *(undefined4 *)(in_ECX + 0x20) = 0;
  }
  return;
}


