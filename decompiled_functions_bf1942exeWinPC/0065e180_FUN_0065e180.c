// Function: FUN_0065e180
// Address: 0065e180


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_0065e180(int param_1,undefined4 *param_2)

{
  float fVar1;
  float fVar2;
  double dVar3;
  float *pfVar4;
  float *pfVar5;
  float *pfVar6;
  uint uVar7;
  
  if (param_2 == (undefined4 *)0x0) {
    param_2 = (undefined4 *)FUN_0045baf0(0x24);
    if (param_2 == (undefined4 *)0x0) {
      return;
    }
    param_2[1] = 0;
    param_2[2] = 0;
    param_2[3] = 0;
    param_2[4] = 0;
    param_2[5] = 0;
    param_2[6] = 0;
    *param_2 = &PTR_LAB_00919238;
  }
  else {
    if (param_2 != (undefined4 *)0x1) {
      return;
    }
    param_2 = (undefined4 *)FUN_0045baf0(0x24);
    if (param_2 == (undefined4 *)0x0) {
      return;
    }
    param_2[1] = 0;
    param_2[2] = 0;
    param_2[3] = 0;
    param_2[4] = 0;
    param_2[5] = 0;
    param_2[6] = 0;
    *param_2 = &PTR_FUN_00919248;
  }
  *(undefined1 *)(param_2 + 7) = 1;
  param_2[8] = 0;
  if (param_2 != (undefined4 *)0x0) {
    FUN_00748870(&param_2);
    dVar3 = SQRT(_DAT_00919260);
    param_2[8] = param_1;
    if ((double)*(float *)(param_1 + 0x38) < dVar3) {
      pfVar4 = (float *)FUN_0040caf0(0);
      pfVar5 = (float *)FUN_0040caf0(1);
      pfVar6 = (float *)FUN_0040caf0(2);
      do {
        fVar2 = *(float *)(param_1 + 0x38);
        fVar1 = *(float *)(param_1 + 0x38);
        uVar7 = FUN_004f56f0();
        *pfVar4 = (fVar2 - -fVar1) * (float)(((int)(uVar7 | 0x80) >> 7) + 1) * _DAT_008ea534 +
                  -fVar1;
        fVar2 = *(float *)(param_1 + 0x38);
        fVar1 = *(float *)(param_1 + 0x38);
        uVar7 = FUN_004f56f0();
        *pfVar5 = (fVar2 - -fVar1) * (float)(((int)(uVar7 | 0x80) >> 7) + 1) * _DAT_008ea534 +
                  -fVar1;
        fVar2 = *(float *)(param_1 + 0x38);
        fVar1 = *(float *)(param_1 + 0x38);
        uVar7 = FUN_004f56f0();
        *pfVar6 = (fVar2 - -fVar1) * (float)(((int)(uVar7 | 0x80) >> 7) + 1) * _DAT_008ea534 +
                  -fVar1;
      } while (*(float *)(param_1 + 0x38) < 17320506.0);
    }
    fVar1 = *(float *)(param_1 + 0xa8);
    fVar2 = *(float *)(param_1 + 0xac);
    param_2[1] = *(float *)(param_1 + 0xa4) * 9999999.0;
    param_2[2] = fVar1 * 9999999.0;
    param_2[3] = fVar2 * 9999999.0;
    (**(code **)*param_2)();
    *(undefined4 *)(param_1 + 0x24) = 0;
    *(undefined4 *)(param_1 + 0x28) = 0;
    *(undefined4 *)(param_1 + 0x2c) = 0;
    *(undefined4 *)(param_1 + 0x18) = 0;
    *(undefined4 *)(param_1 + 0x1c) = 0;
    *(undefined4 *)(param_1 + 0x20) = 0;
  }
  return;
}


