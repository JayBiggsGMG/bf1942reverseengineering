// Function: FUN_0065b2f0
// Address: 0065b2f0


void __fastcall FUN_0065b2f0(int param_1)

{
  float fVar1;
  int iVar2;
  int iVar3;
  float *pfVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  uint local_4c;
  int local_48;
  float local_38;
  float local_34;
  float local_28;
  float local_24;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  float local_4;
  
  if ((*(int *)(param_1 + 0x80) != 0) &&
     (*(int *)(param_1 + 0x84) - *(int *)(param_1 + 0x80) >> 4 != 0)) {
    local_10 = std::numeric_limits<float>::max();
    local_14 = std::numeric_limits<float>::max();
    local_18 = std::numeric_limits<float>::max();
    local_4 = std::numeric_limits<float>::max();
    local_4 = -local_4;
    local_8 = std::numeric_limits<float>::max();
    local_8 = -local_8;
    local_c = std::numeric_limits<float>::max();
    local_c = -local_c;
    iVar2 = *(int *)(param_1 + 0x80);
    local_48 = 0;
    for (local_4c = 0; (iVar2 != 0 && (local_4c < (uint)(*(int *)(param_1 + 0x84) - iVar2 >> 4)));
        local_4c = local_4c + 1) {
      iVar5 = *(int *)(param_1 + 0x80) + local_48;
      iVar7 = 0;
      for (uVar6 = 0;
          (iVar3 = *(int *)(iVar5 + 4), iVar3 != 0 &&
          (uVar6 < (uint)((*(int *)(iVar5 + 8) - iVar3) / 0xc))); uVar6 = uVar6 + 1) {
        local_34 = *(float *)(iVar7 + 8 + iVar3);
        pfVar4 = (float *)FUN_0040caf0(2);
        if (*pfVar4 < local_34) {
          local_34 = *pfVar4;
        }
        local_38 = *(float *)(iVar7 + 4 + iVar3);
        pfVar4 = (float *)FUN_0040caf0(1);
        if (*pfVar4 < local_38) {
          local_38 = *pfVar4;
        }
        fVar1 = *(float *)(iVar7 + iVar3);
        pfVar4 = (float *)FUN_0040caf0(0);
        local_18 = *pfVar4;
        if (fVar1 <= *pfVar4) {
          local_18 = fVar1;
        }
        local_10 = local_34;
        local_14 = local_38;
        fVar1 = *(float *)(iVar7 + 8 + iVar3);
        pfVar4 = (float *)FUN_0040caf0(2);
        local_24 = *pfVar4;
        if (local_24 < fVar1) {
          local_24 = fVar1;
        }
        fVar1 = *(float *)(iVar7 + 4 + iVar3);
        pfVar4 = (float *)FUN_0040caf0(1);
        local_28 = *pfVar4;
        if (local_28 < fVar1) {
          local_28 = fVar1;
        }
        fVar1 = *(float *)(iVar7 + iVar3);
        pfVar4 = (float *)FUN_0040caf0(0);
        local_c = *pfVar4;
        if (*pfVar4 < fVar1) {
          local_c = fVar1;
        }
        local_8 = local_28;
        local_4 = local_24;
        iVar7 = iVar7 + 0xc;
      }
      local_48 = local_48 + 0x10;
    }
    *(float *)(param_1 + 0x58) = local_18;
    *(float *)(param_1 + 0x5c) = local_14;
    *(float *)(param_1 + 0x60) = local_10;
    *(float *)(param_1 + 100) = local_c;
    *(float *)(param_1 + 0x68) = local_8;
    *(float *)(param_1 + 0x6c) = local_4;
    *(undefined1 *)(param_1 + 0x78) = 1;
    return;
  }
  *(undefined4 *)(param_1 + 0x58) = 0;
  *(undefined4 *)(param_1 + 0x5c) = 0;
  *(undefined4 *)(param_1 + 0x60) = 0;
  *(undefined4 *)(param_1 + 100) = 0;
  *(undefined4 *)(param_1 + 0x68) = 0;
  *(undefined4 *)(param_1 + 0x6c) = 0;
  *(undefined1 *)(param_1 + 0x78) = 1;
  return;
}


