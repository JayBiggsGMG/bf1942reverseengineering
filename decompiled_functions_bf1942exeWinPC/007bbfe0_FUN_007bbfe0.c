// Function: FUN_007bbfe0
// Address: 007bbfe0


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 __thiscall FUN_007bbfe0(float *param_1,float *param_2,float *param_3,undefined4 *param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  int iVar8;
  float *pfVar9;
  uint uVar10;
  undefined1 uVar11;
  uint uVar12;
  float local_4c;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  undefined1 local_20 [4];
  int local_1c;
  float local_18;
  undefined4 local_14;
  float *local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  uVar11 = 0;
  fVar1 = param_1[3];
  local_1c = 0;
  local_2c = fVar1 * *param_2;
  local_18 = 0.0;
  local_14 = 0;
  local_28 = fVar1 * param_2[1];
  fVar2 = *param_1;
  local_30 = _DAT_008c53c8 / (_DAT_008c53c8 - *param_1);
  local_38 = local_2c * fVar2 * local_30;
  local_34 = (local_28 * fVar2 + param_1[2]) * local_30;
  local_30 = fVar1 * param_2[2] * fVar2 * local_30;
  fVar4 = local_2c - param_1[0x15];
  fVar5 = local_28 - param_1[0x16];
  fVar3 = fVar1 * param_2[2] - param_1[0x17];
  local_c = (float *)0x0;
  local_8 = 0;
  local_4 = 0;
  fVar6 = (fVar4 * fVar4 + fVar5 * fVar5 + fVar3 * fVar3) -
          (local_38 * param_1[0x12] + local_34 * param_1[0x13] + local_30 * param_1[0x14]);
  fVar7 = fVar5 * param_1[0x13] * _DAT_008ea538;
  fVar1 = param_1[0x14];
  fVar2 = param_1[0x12];
  FUN_004afba0(4,0);
  pfVar9 = local_c;
  *local_c = (fVar7 - (fVar3 * fVar1 + fVar3 * fVar1)) - (fVar4 * fVar2 + fVar4 * fVar2);
  local_c[1] = fVar6 + fVar6;
  local_c[2] = (fVar4 * local_38 + fVar5 * local_34 + fVar3 * local_30) * _DAT_008eaf04;
  local_c[3] = local_38 * local_38 + local_34 * local_34 + local_30 * local_30;
  FUN_0066daf0(local_20);
  iVar8 = local_1c;
  if ((local_1c == 0) || (uVar10 = (int)local_18 - local_1c >> 2, uVar10 == 0)) {
    FUN_0045bb60(pfVar9);
    if (iVar8 != 0) {
      FUN_0045bb60(iVar8);
    }
    return 0;
  }
  local_4c = std::numeric_limits<float>::max();
  local_38 = 0.0;
  local_34 = 0.0;
  local_30 = 0.0;
  uVar12 = 0;
  do {
    while( true ) {
      if (uVar10 <= uVar12) {
        FUN_0045bb60(local_c);
        FUN_0045bb60(iVar8);
        return uVar11;
      }
      if (_DAT_008c41ac <= *(float *)(iVar8 + uVar12 * 4)) break;
LAB_007bc29a:
      uVar12 = uVar12 + 1;
    }
    FUN_007bb8e0(&local_38,param_2,*(undefined4 *)(iVar8 + uVar12 * 4));
    fVar1 = *(float *)(iVar8 + uVar12 * 4);
    local_28 = fVar1 * param_1[10];
    local_24 = fVar1 * param_1[0xb];
    local_18 = local_24 + param_1[8];
    fVar1 = (fVar1 * param_1[9] + param_1[6]) - local_38;
    fVar2 = (local_28 + param_1[7]) - local_34;
    fVar1 = fVar2 * fVar2 + (local_18 - local_30) * (local_18 - local_30) + fVar1 * fVar1;
    if (local_4c <= fVar1) goto LAB_007bc29a;
    *param_4 = *(undefined4 *)(iVar8 + uVar12 * 4);
    *param_3 = local_38;
    param_3[1] = local_34;
    param_3[2] = local_30;
    uVar11 = 1;
    uVar12 = uVar12 + 1;
    local_4c = fVar1;
  } while( true );
}


