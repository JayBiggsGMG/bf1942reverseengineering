// Function: FUN_00688210
// Address: 00688210


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float10 FUN_00688210(float param_1,float param_2,float param_3,float param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  int *piVar6;
  undefined4 uVar7;
  uint uVar8;
  int iVar9;
  undefined4 *puVar10;
  undefined1 local_40 [4];
  int local_3c;
  float *local_2c;
  int local_28 [3];
  float *local_1c;
  int local_18;
  float *local_c;
  int local_8;
  
  piVar6 = local_28;
  iVar9 = 3;
  do {
    piVar6[-1] = 0;
    *piVar6 = 0;
    piVar6[1] = 0;
    piVar6 = piVar6 + 4;
    iVar9 = iVar9 + -1;
  } while (iVar9 != 0);
  uVar7 = FUN_006880c0(local_40);
  FUN_00544460(uVar7);
  if (local_3c != 0) {
    FUN_0045bb60(local_3c);
  }
  uVar7 = FUN_006880c0(local_40);
  FUN_00544460(uVar7);
  if (local_3c != 0) {
    FUN_0045bb60(local_3c);
  }
  uVar7 = FUN_006880c0(local_40);
  FUN_00544460(uVar7);
  if (local_3c != 0) {
    FUN_0045bb60(local_3c);
  }
  fVar5 = (param_3 - param_2) / (float)(int)param_4;
  param_3 = param_2 - (float)(int)param_1;
  param_2 = 0.0;
  fVar4 = _DAT_008c41ac;
  if (-1 < (int)param_4) {
    do {
      param_1 = (float)(int)param_2 * fVar5 + param_3;
      if (local_c == (float *)0x0) {
        uVar8 = 0;
      }
      else {
        uVar8 = local_8 - (int)local_c >> 2;
      }
      if (uVar8 < 2) {
        fVar1 = _DAT_008c41ac;
        if (uVar8 == 1) {
          fVar1 = *local_c;
        }
      }
      else {
        fVar1 = local_c[uVar8 - 1];
        for (uVar8 = uVar8 - 2;
            (local_c != (float *)0x0 && (uVar8 < (uint)(local_8 - (int)local_c >> 2)));
            uVar8 = uVar8 - 1) {
          fVar1 = fVar1 * param_1 + local_c[uVar8];
        }
      }
      if (local_1c == (float *)0x0) {
        uVar8 = 0;
      }
      else {
        uVar8 = local_18 - (int)local_1c >> 2;
      }
      if (uVar8 < 2) {
        fVar2 = _DAT_008c41ac;
        if (uVar8 == 1) {
          fVar2 = *local_1c;
        }
      }
      else {
        fVar2 = local_1c[uVar8 - 1];
        for (uVar8 = uVar8 - 2;
            (local_1c != (float *)0x0 && (uVar8 < (uint)(local_18 - (int)local_1c >> 2)));
            uVar8 = uVar8 - 1) {
          fVar2 = fVar2 * param_1 + local_1c[uVar8];
        }
      }
      if (local_2c == (float *)0x0) {
        uVar8 = 0;
      }
      else {
        uVar8 = local_28[0] - (int)local_2c >> 2;
      }
      if (uVar8 < 2) {
        fVar3 = _DAT_008c41ac;
        if (uVar8 == 1) {
          fVar3 = *local_2c;
        }
      }
      else {
        fVar3 = local_2c[uVar8 - 1];
        for (uVar8 = uVar8 - 2;
            (local_2c != (float *)0x0 && (uVar8 < (uint)(local_28[0] - (int)local_2c >> 2)));
            uVar8 = uVar8 - 1) {
          fVar3 = fVar3 * param_1 + local_2c[uVar8];
        }
      }
      fVar1 = SQRT(fVar1 * fVar1 + fVar2 * fVar2 + fVar3 * fVar3);
      if ((param_2 != 0.0) && (param_2 != param_4)) {
        fVar1 = fVar1 + fVar1;
      }
      fVar4 = fVar1 + fVar4;
      param_2 = (float)((int)param_2 + 1);
    } while ((int)param_2 <= (int)param_4);
  }
  iVar9 = 3;
  param_4 = fVar5 * fVar4 * _DAT_008c4220;
  puVar10 = &param_1;
  do {
    if (puVar10[-4] != 0) {
      FUN_0045bb60(puVar10[-4]);
    }
    iVar9 = iVar9 + -1;
    puVar10[-4] = 0;
    puVar10[-3] = 0;
    puVar10[-2] = 0;
    puVar10 = puVar10 + -4;
  } while (iVar9 != 0);
  return (float10)param_4;
}


