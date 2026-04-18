// Function: FUN_00689b70
// Address: 00689b70


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_00689b70(int param_1,int param_2,int *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  undefined4 *puVar5;
  float *pfVar6;
  float *pfVar7;
  int iVar8;
  int *piVar9;
  int iVar10;
  undefined4 uVar11;
  int iVar12;
  float *pfVar13;
  int *piVar14;
  float local_ec;
  float fStack_e8;
  float fStack_e4;
  float fStack_e0;
  float local_dc;
  float local_d8;
  float local_d4;
  float local_d0;
  float fStack_cc;
  float fStack_c8;
  float fStack_c4;
  float afStack_c0 [4];
  float fStack_b0;
  float fStack_ac;
  float fStack_a8;
  float fStack_a0;
  float fStack_9c;
  float fStack_98;
  int *piStack_90;
  int *piStack_8c;
  float fStack_88;
  undefined1 auStack_80 [4];
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  float local_70 [4];
  float fStack_60;
  float fStack_5c;
  float local_58 [4];
  float fStack_48;
  float fStack_44;
  float afStack_40 [16];
  
  local_dc = *(float *)(param_1 + 0x10);
  if (*(float *)(param_1 + 8) < local_dc) {
    local_dc = *(float *)(param_1 + 8);
  }
  local_d8 = *(float *)(param_1 + 0x14);
  if (*(float *)(param_1 + 0xc) < local_d8) {
    local_d8 = *(float *)(param_1 + 0xc);
  }
  local_d4 = *(float *)(param_1 + 8);
  if (local_d4 < *(float *)(param_1 + 0x10)) {
    local_d4 = *(float *)(param_1 + 0x10);
  }
  local_ec = *(float *)(param_1 + 0xc);
  local_d0 = local_ec;
  if (local_ec < *(float *)(param_1 + 0x14)) {
    local_d0 = *(float *)(param_1 + 0x14);
  }
  pfVar6 = local_70 + 2;
  iVar10 = 2;
  do {
    pfVar6[-2] = 0.0;
    pfVar6[-1] = 0.0;
    *pfVar6 = 0.0;
    pfVar6 = pfVar6 + 3;
    iVar10 = iVar10 + -1;
  } while (iVar10 != 0);
  pfVar6 = local_58 + 2;
  iVar10 = 2;
  do {
    pfVar6[-2] = 0.0;
    pfVar6[-1] = 0.0;
    *pfVar6 = 0.0;
    pfVar6 = pfVar6 + 3;
    iVar10 = iVar10 + -1;
  } while (iVar10 != 0);
  pfVar6 = (float *)(**(code **)(*param_3 + 0x60))();
  pfVar7 = pfVar6;
  pfVar13 = afStack_c0;
  for (iVar10 = 0x10; iVar10 != 0; iVar10 = iVar10 + -1) {
    *pfVar13 = *pfVar7;
    pfVar7 = pfVar7 + 1;
    pfVar13 = pfVar13 + 1;
  }
  pfVar7 = afStack_40;
  for (iVar10 = 0x10; iVar10 != 0; iVar10 = iVar10 + -1) {
    *pfVar7 = *pfVar6;
    pfVar6 = pfVar6 + 1;
    pfVar7 = pfVar7 + 1;
  }
  FUN_0040d240(afStack_40);
  fStack_cc = (fStack_a0 + fStack_b0 + afStack_c0[0]) * _DAT_008c41ac + (float)piStack_90;
  fStack_c8 = (fStack_9c + fStack_ac + afStack_c0[1]) * _DAT_008c41ac + (float)piStack_8c;
  fStack_c4 = (fStack_98 + fStack_a8 + afStack_c0[2]) * _DAT_008c41ac + fStack_88;
  pfVar6 = (float *)FUN_0068b380(local_dc,local_d8);
  local_70[0] = fStack_b0 * pfVar6[1] + fStack_a0 * pfVar6[2] + afStack_c0[0] * *pfVar6 +
                (float)piStack_90;
  local_70[1] = fStack_ac * pfVar6[1] + fStack_9c * pfVar6[2] + afStack_c0[1] * *pfVar6 +
                (float)piStack_8c;
  local_70[2] = fStack_a8 * pfVar6[1] + fStack_98 * pfVar6[2] + afStack_c0[2] * *pfVar6 + fStack_88;
  pfVar7 = (float *)FUN_0068b380(local_d4,local_d0);
  local_58[0] = afStack_c0[0];
  local_58[2] = afStack_c0[2];
  iVar10 = 0;
  pfVar6 = afStack_40;
  local_70[3] = afStack_c0[0] * *pfVar7 + fStack_b0 * pfVar7[1] + fStack_a0 * pfVar7[2] +
                (float)piStack_90;
  fStack_60 = afStack_c0[1] * *pfVar7 + fStack_ac * pfVar7[1] + fStack_9c * pfVar7[2] +
              (float)piStack_8c;
  local_58[1] = afStack_c0[1];
  fStack_5c = afStack_c0[2] * *pfVar7 + fStack_a8 * pfVar7[1] + fStack_98 * pfVar7[2] + fStack_88;
  local_58[3] = fStack_b0;
  fStack_48 = fStack_ac;
  fStack_44 = fStack_a8;
  do {
    iVar8 = iVar10 / 2;
    iVar12 = iVar10 % 2;
    fStack_e0 = _DAT_008c41e8;
    if (iVar12 == iVar8) {
      fStack_e0 = _DAT_008c53c8;
    }
    fVar1 = local_70[iVar8 * 3];
    fVar2 = local_70[iVar8 * 3 + 1];
    local_dc = (fVar2 - fStack_c8) * local_58[iVar12 * 3 + 2] -
               (local_70[iVar8 * 3 + 2] - fStack_c4) * local_58[iVar12 * 3 + 1];
    local_d8 = (local_70[iVar8 * 3 + 2] - fStack_c4) * local_58[iVar12 * 3] -
               (fVar1 - fStack_cc) * local_58[iVar12 * 3 + 2];
    fVar3 = local_58[iVar12 * 3 + 1];
    fVar4 = local_58[iVar12 * 3];
    fStack_e8 = local_dc * fStack_e0;
    *pfVar6 = fStack_e8;
    fStack_e4 = local_d8 * fStack_e0;
    fStack_e0 = ((fVar1 - fStack_cc) * fVar3 - (fVar2 - fStack_c8) * fVar4) * fStack_e0;
    pfVar6[1] = fStack_e4;
    pfVar6[2] = fStack_e0;
    FUN_0040e2d0();
    pfVar6[3] = 0.0;
    iVar10 = iVar10 + 1;
    pfVar6 = pfVar6 + 4;
  } while (iVar10 < 4);
  puVar5 = *(undefined4 **)(param_2 + 4);
  if (puVar5 == (undefined4 *)0x0) {
    uVar11 = 0;
  }
  else {
    uVar11 = *puVar5;
  }
  FUN_0078ffe0(&local_ec,uVar11,puVar5);
  uStack_7c = 0;
  uStack_78 = 0;
  uStack_74 = 0;
  iVar10 = *DAT_0097d764;
  uVar11 = (**(code **)(*param_3 + 0x6c))(auStack_80,0,0,0);
  (**(code **)(iVar10 + 0x34))(uVar11);
  piVar9 = piStack_90;
  if (piStack_90 != piStack_8c) {
    do {
      if (((int *)*piVar9)[0x14] == 0) {
        piVar14 = piVar9;
        pfVar6 = (float *)(**(code **)(*(int *)*piVar9 + 0x34))();
        fVar1 = *pfVar6 - fStack_e0;
        local_ec = pfVar6[1] - local_dc;
        fStack_e8 = pfVar6[2] - local_d8;
        fVar2 = SQRT(fVar1 * fVar1 + fStack_e8 * fStack_e8 + local_ec * local_ec);
        if (fVar2 < _DAT_008d5a38 == (fVar2 == _DAT_008d5a38)) {
          iVar10 = 0;
          pfVar6 = local_58 + 3;
          do {
            if (fStack_e8 * *pfVar6 + fVar1 * pfVar6[-2] + local_ec * pfVar6[-1] + pfVar6[1] <
                _DAT_008ea538) break;
            if (fVar1 * pfVar6[2] + fStack_e8 * pfVar6[4] + local_ec * pfVar6[3] + pfVar6[5] <
                _DAT_008ea538) {
              iVar10 = iVar10 + 1;
              break;
            }
            if (fVar1 * pfVar6[6] + fStack_e8 * pfVar6[8] + local_ec * pfVar6[7] + pfVar6[9] <
                _DAT_008ea538) {
              iVar10 = iVar10 + 2;
              break;
            }
            if (fVar1 * pfVar6[10] + fStack_e8 * pfVar6[0xc] + local_ec * pfVar6[0xb] + pfVar6[0xd]
                < _DAT_008ea538) {
              iVar10 = iVar10 + 3;
              break;
            }
            iVar10 = iVar10 + 4;
            pfVar6 = pfVar6 + 0x10;
          } while (iVar10 < 4);
          if (iVar10 == 4) {
            iVar10 = *(int *)(param_2 + 4);
            iVar8 = *(int *)(iVar10 + 4);
            piVar9 = (int *)FUN_0045baf0(0xc);
            if (piVar9 != (int *)0x0) {
              *piVar9 = iVar10;
              piVar9[1] = iVar8;
              piVar9[2] = *piVar14;
            }
                    /* WARNING: Subroutine does not return */
            FUN_00468bd0(1);
          }
        }
      }
      piVar9 = piVar9 + 1;
    } while (piVar9 != piStack_8c);
  }
  if (piStack_90 != (int *)0x0) {
    FUN_0045bb60(piStack_90);
  }
  return;
}


