// Function: FUN_00469360
// Address: 00469360


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint __thiscall FUN_00469360(int param_1)

{
  char cVar1;
  undefined4 in_EAX;
  float *pfVar2;
  float *pfVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  float unaff_EBX;
  float10 fVar7;
  int in_stack_00000010;
  undefined1 *puVar8;
  float fVar9;
  int *local_7c;
  float local_78;
  float local_74;
  float fStack_70;
  float fStack_6c;
  float fStack_68;
  float fStack_64;
  float local_60;
  float local_5c;
  float local_58;
  float fStack_54;
  float fStack_50;
  int iStack_4c;
  int iStack_48;
  float local_44;
  float local_40;
  float local_3c;
  float local_38;
  float fStack_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  undefined1 auStack_1c [4];
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  
  uVar6 = CONCAT31((int3)((uint)in_EAX >> 8),*(char *)(param_1 + 0x3d));
  if ((((*(char *)(param_1 + 0x3d) != '\0') && (in_stack_00000010 == 1)) &&
      (uVar6 = *(uint *)(param_1 + 0x24), *(char *)(uVar6 + 0x474) == '\0')) &&
     (*(char *)(uVar6 + 0x47c) == '\0')) {
    local_78 = _DAT_008c53c8 - *(float *)(param_1 + 0x40);
    fVar7 = (float10)_CIpow();
    local_74 = (float)fVar7;
    local_60 = *(float *)(param_1 + 0x40) * _DAT_008c4220;
    local_5c = local_78 * *(float *)(param_1 + 0x5c) + local_60;
    local_60 = local_78 * *(float *)(param_1 + 0x60) + local_60;
    pfVar2 = (float *)FUN_007e9230();
    pfVar3 = (float *)FUN_007fff80();
    local_2c = *pfVar3;
    fVar9 = -*(float *)(param_1 + 100);
    local_28 = pfVar3[1];
    local_24 = *pfVar2;
    local_20 = pfVar2[1];
    local_58 = fVar9;
    fVar7 = (float10)FUN_00440320(fVar9);
    local_7c = (int *)(float)fVar7;
    local_78 = local_24 * local_74;
    local_18 = (float)local_7c / local_78;
    fVar7 = (float10)FUN_00467760(fVar9);
    local_14 = (float)(fVar7 / ((float10)local_20 * (float10)local_74));
    local_10 = (float)-(fVar7 / (float10)local_78);
    local_c = (float)((float10)(float)local_7c / ((float10)local_20 * (float10)local_74));
    pfVar2 = (float *)FUN_007eb820();
    local_74 = local_24 * _DAT_008c4220;
    local_44 = *pfVar2 - ((local_74 + local_2c) - _DAT_008d6280);
    local_78 = local_20 * _DAT_008c4220;
    local_40 = pfVar2[1] - ((local_78 + local_28) - _DAT_008d6278);
    if ((ABS(local_44) < local_74) && (ABS(local_40) < local_78)) {
      local_3c = local_44 * local_18 + local_40 * local_14 + local_5c;
      local_38 = local_44 * local_10 + local_40 * local_c + local_60;
      local_58 = (float)FUN_00442640();
      local_5c = 3.4028235e+38;
      local_7c = (int *)(_DAT_008c53c8 / (float)(int)local_58);
      local_74 = (float)FUN_00484960();
      uVar5 = 0;
      if (local_74 != 0.0) {
        iVar4 = (**(code **)(*DAT_0097d76c + 0x18))(*(undefined4 *)(param_1 + 0x38));
        uVar5 = 0;
        if (iVar4 != 0) {
          local_5c = *(float *)(iVar4 + 0xac);
          iStack_48 = iVar4;
          FUN_00796940();
          local_5c = (float)FUN_00485a90(local_5c);
          FUN_004f7910(&local_7c);
          if (local_7c != *(int **)((int)local_5c + 4)) {
            do {
              iStack_4c = local_7c[2];
              FUN_00485c50(iStack_4c);
              iVar4 = FUN_00485b50();
              if ((iVar4 != 0) && (cVar1 = FUN_00484bc0(0), cVar1 != '\0')) {
                fStack_30 = 0.0;
                local_2c = 0.0;
                local_28 = 0.0;
                cVar1 = (**(code **)(*DAT_0095f8d4 + 0xbc))();
                if (cVar1 == '\0') {
                  puVar8 = auStack_1c;
                  fVar9 = unaff_EBX;
                  FUN_00484e80(puVar8,unaff_EBX);
                  pfVar2 = (float *)FUN_00440730(puVar8,fVar9);
                  local_28 = pfVar2[2];
                  local_2c = pfVar2[1];
                  fStack_30 = *pfVar2;
                }
                else {
                  local_74 = 0.0;
                  fStack_70 = 0.0;
                  fStack_6c = 0.0;
                  fStack_68 = 0.0;
                  (**(code **)(*DAT_0095f8d4 + 0xc4))(&local_74,&fStack_70,&fStack_6c,&fStack_68);
                  iVar4 = FUN_00442640();
                  fStack_64 = -local_74;
                  fStack_54 = -fStack_70;
                  local_58 = (float)iVar4 / fStack_6c;
                  fStack_50 = (float)iVar4 / fStack_68;
                  pfVar2 = (float *)FUN_00484e80();
                  fStack_30 = *pfVar2;
                  local_2c = pfVar2[1];
                  local_28 = pfVar2[2];
                  pfVar2 = (float *)FUN_0040caf0(0);
                  *pfVar2 = (fStack_64 + *pfVar2) * local_58;
                  pfVar2 = (float *)FUN_0040caf0(2);
                  *pfVar2 = (fStack_54 + *pfVar2) * fStack_50;
                  fStack_30 = fStack_30 * unaff_EBX;
                  local_2c = local_2c * unaff_EBX;
                  local_28 = local_28 * unaff_EBX;
                }
                pfVar2 = (float *)FUN_0040caf0(0);
                fVar7 = (float10)FUN_004067a0(*pfVar2);
                *pfVar2 = (float)((float10)*pfVar2 - fVar7);
                pfVar3 = (float *)FUN_0040caf0(2);
                fStack_64 = -*pfVar3;
                fVar7 = (float10)FUN_004067a0(fStack_64);
                fStack_50 = (float)((float10)fStack_64 - fVar7);
                *pfVar3 = (float)((float10)fStack_64 - fVar7);
                pfVar3 = (float *)FUN_0040caf0(0);
                local_38 = *pfVar3 - *pfVar2;
                pfVar2 = (float *)FUN_0040caf0(1);
                fVar9 = local_38 * local_38 + (*pfVar2 - fStack_50) * (*pfVar2 - fStack_50);
                if ((fVar9 < _DAT_008d6298) && (fVar9 < local_60)) {
                  *(int *)(param_1 + 0xd8) = iStack_4c;
                  local_60 = fVar9;
                }
              }
              local_7c = (int *)*local_7c;
              iVar4 = iStack_48;
            } while (local_7c != (int *)*(int *)((int)local_5c + 4));
          }
          if (*(char *)(iVar4 + 0xa9) == '\0') {
            *(undefined4 *)(iVar4 + 0xb0) = *(undefined4 *)(*(int *)(DAT_00a5f1a8 + 0x30) + 0x84);
            *(undefined4 *)(*(int *)(DAT_00a5f1a8 + 0x30) + 0x88) =
                 *(undefined4 *)(*(int *)(DAT_00a5f1a8 + 0x30) + 0x84);
          }
          uVar5 = *(undefined4 *)(param_1 + 0xd8);
          *(undefined4 *)(param_1 + 0xd4) = uVar5;
          *(undefined4 *)(*(int *)(DAT_00a5f1a8 + 0x30) + 0x14) = uVar5;
        }
      }
      return CONCAT31((int3)((uint)uVar5 >> 8),1);
    }
    uVar6 = (**(code **)(*DAT_0097d76c + 0x18))(*(undefined4 *)(param_1 + 0x38));
    if ((uVar6 != 0) && (*(char *)(uVar6 + 0xa9) == '\0')) {
      *(undefined4 *)(uVar6 + 0xb0) = *(undefined4 *)(*(int *)(DAT_00a5f1a8 + 0x30) + 0x88);
      uVar6 = *(uint *)(DAT_00a5f1a8 + 0x30);
      *(undefined4 *)(uVar6 + 0x88) = *(undefined4 *)(uVar6 + 0x84);
    }
  }
  return uVar6 & 0xffffff00;
}


