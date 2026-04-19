// Function: FUN_0068d760
// Address: 0068d760


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_0068d760(int param_1,int param_2,int *param_3)

{
  int *piVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  undefined4 *puVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float *pfVar10;
  float *pfVar11;
  int iVar12;
  int *piVar13;
  int iVar14;
  undefined4 uVar15;
  int iVar16;
  int *unaff_EBX;
  float *pfVar17;
  uint uVar18;
  int *local_104;
  float local_f4;
  float local_f0;
  float local_ec;
  float local_e8;
  undefined1 auStack_e4 [4];
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  float fStack_d4;
  float afStack_d0 [4];
  float fStack_c0;
  float fStack_bc;
  float fStack_b8;
  int iStack_b4;
  float fStack_b0;
  float fStack_ac;
  float fStack_a8;
  undefined1 auStack_a4 [4];
  float fStack_a0;
  float fStack_9c;
  float fStack_98;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  float local_80 [4];
  float fStack_70;
  float fStack_6c;
  float local_68 [4];
  float fStack_58;
  float fStack_54;
  float fStack_50;
  undefined1 auStack_44 [4];
  float afStack_40 [7];
  int iStack_24;
  
  local_f4 = *(float *)(param_1 + 0x10);
  if (*(float *)(param_1 + 8) < local_f4) {
    local_f4 = *(float *)(param_1 + 8);
  }
  local_f0 = *(float *)(param_1 + 0x14);
  if (*(float *)(param_1 + 0xc) < local_f0) {
    local_f0 = *(float *)(param_1 + 0xc);
  }
  local_ec = *(float *)(param_1 + 8);
  if (local_ec < *(float *)(param_1 + 0x10)) {
    local_ec = *(float *)(param_1 + 0x10);
  }
  local_e8 = *(float *)(param_1 + 0xc);
  if (local_e8 < *(float *)(param_1 + 0x14)) {
    local_e8 = *(float *)(param_1 + 0x14);
  }
  pfVar10 = local_80 + 2;
  iVar14 = 2;
  do {
    pfVar10[-2] = 0.0;
    pfVar10[-1] = 0.0;
    *pfVar10 = 0.0;
    pfVar10 = pfVar10 + 3;
    iVar14 = iVar14 + -1;
  } while (iVar14 != 0);
  pfVar10 = local_68 + 2;
  iVar14 = 2;
  do {
    pfVar10[-2] = 0.0;
    pfVar10[-1] = 0.0;
    *pfVar10 = 0.0;
    pfVar10 = pfVar10 + 3;
    iVar14 = iVar14 + -1;
  } while (iVar14 != 0);
  pfVar10 = (float *)(**(code **)(*param_3 + 0x60))();
  pfVar11 = pfVar10;
  pfVar17 = afStack_d0;
  for (iVar14 = 0x10; iVar14 != 0; iVar14 = iVar14 + -1) {
    *pfVar17 = *pfVar11;
    pfVar11 = pfVar11 + 1;
    pfVar17 = pfVar17 + 1;
  }
  pfVar11 = afStack_40;
  for (iVar14 = 0x10; iVar14 != 0; iVar14 = iVar14 + -1) {
    *pfVar11 = *pfVar10;
    pfVar10 = pfVar10 + 1;
    pfVar11 = pfVar11 + 1;
  }
  FUN_0040d240(afStack_40);
  local_104 = (int *)((fStack_a8 + fStack_b8 + afStack_d0[2]) * _DAT_008c41ac + fStack_98);
  fStack_d4 = (fStack_ac + fStack_bc + afStack_d0[1]) * _DAT_008c41ac + fStack_9c;
  fStack_50 = (fStack_b0 + fStack_c0 + afStack_d0[0]) * _DAT_008c41ac + fStack_a0;
  pfVar10 = (float *)FUN_0068b380(local_f4,local_f0);
  local_80[2] = fStack_b8 * pfVar10[1] + fStack_a8 * pfVar10[2] + afStack_d0[2] * *pfVar10 +
                fStack_98;
  local_80[1] = fStack_bc * pfVar10[1] + fStack_ac * pfVar10[2] + afStack_d0[1] * *pfVar10 +
                fStack_9c;
  local_80[0] = fStack_c0 * pfVar10[1] + fStack_b0 * pfVar10[2] + afStack_d0[0] * *pfVar10 +
                fStack_a0;
  pfVar11 = (float *)FUN_0068b380(local_ec,local_e8);
  local_68[0] = afStack_d0[0];
  local_68[2] = afStack_d0[2];
  iVar14 = 0;
  pfVar10 = afStack_40;
  local_68[1] = afStack_d0[1];
  local_80[3] = afStack_d0[0] * *pfVar11 + fStack_c0 * pfVar11[1] + fStack_b0 * pfVar11[2] +
                fStack_a0;
  fStack_70 = afStack_d0[1] * *pfVar11 + fStack_bc * pfVar11[1] + fStack_ac * pfVar11[2] + fStack_9c
  ;
  local_68[3] = fStack_c0;
  fStack_58 = fStack_bc;
  fStack_6c = afStack_d0[2] * *pfVar11 + fStack_b8 * pfVar11[1] + fStack_a8 * pfVar11[2] + fStack_98
  ;
  fStack_54 = fStack_b8;
  do {
    iVar12 = iVar14 / 2;
    iVar16 = iVar14 % 2;
    fVar7 = _DAT_008c41e8;
    if (iVar16 == iVar12) {
      fVar7 = _DAT_008c53c8;
    }
    fVar2 = local_80[iVar12 * 3 + 1];
    fVar3 = local_80[iVar12 * 3];
    fVar4 = local_68[iVar16 * 3 + 1];
    fVar5 = local_68[iVar16 * 3];
    fVar8 = ((local_80[iVar12 * 3 + 2] - (float)local_104) * local_68[iVar16 * 3] -
            (fVar3 - fStack_50) * local_68[iVar16 * 3 + 2]) * fVar7;
    fVar9 = ((fVar2 - fStack_d4) * local_68[iVar16 * 3 + 2] -
            (local_80[iVar12 * 3 + 2] - (float)local_104) * local_68[iVar16 * 3 + 1]) * fVar7;
    *pfVar10 = fVar9;
    pfVar10[1] = fVar8;
    pfVar10[2] = ((fVar3 - fStack_50) * fVar4 - (fVar2 - fStack_d4) * fVar5) * fVar7;
    FUN_0040e2d0();
    pfVar10[3] = 0.0;
    iVar14 = iVar14 + 1;
    pfVar10 = pfVar10 + 4;
  } while (iVar14 < 4);
  puVar6 = *(undefined4 **)(param_2 + 4);
  if (puVar6 == (undefined4 *)0x0) {
    uVar15 = 0;
  }
  else {
    uVar15 = *puVar6;
  }
  FUN_0078ffe0(auStack_44,uVar15,puVar6);
  uStack_e0 = 0;
  uStack_dc = 0;
  uStack_d8 = 0;
  uStack_8c = 0;
  uStack_88 = 0;
  uStack_84 = 0;
  iVar14 = *DAT_0097d764;
  uVar15 = (**(code **)(*param_3 + 0x6c))(auStack_e4,0,0,0);
  (**(code **)(iVar14 + 0x34))(uVar15);
  iVar14 = *DAT_0097d764;
  uVar15 = (**(code **)(*param_3 + 0x6c))(auStack_a4,0,0);
  (**(code **)(iVar14 + 0x44))(uVar15);
  uVar18 = 0;
  while ((piVar1 = unaff_EBX, iStack_b4 != 0 && (uVar18 < (uint)((int)fStack_b0 - iStack_b4 >> 2))))
  {
    piVar1 = (int *)(iStack_b4 + uVar18 * 4);
    if ((unaff_EBX == (int *)0x0) ||
       ((uint)((int)fVar9 - (int)unaff_EBX >> 2) <= (uint)((int)local_104 - (int)unaff_EBX >> 2))) {
      FUN_0040fdd0(local_104,1,piVar1);
      uVar18 = uVar18 + 1;
    }
    else {
      if (local_104 != (int *)0x0) {
        *local_104 = *piVar1;
      }
      local_104 = local_104 + 1;
      uVar18 = uVar18 + 1;
    }
  }
  do {
    if (piVar1 == local_104) {
      if (iStack_b4 != 0) {
        FUN_0045bb60(iStack_b4);
      }
      iStack_b4 = 0;
      fStack_b0 = 0.0;
      fStack_ac = 0.0;
      if (unaff_EBX != (int *)0x0) {
        FUN_0045bb60(unaff_EBX);
      }
      return;
    }
    if (((int *)*piVar1)[0x14] == 0) {
      pfVar10 = (float *)(**(code **)(*(int *)*piVar1 + 0x34))();
      fVar7 = *pfVar10 - local_80[2];
      fVar2 = pfVar10[1] - fVar8;
      fVar3 = pfVar10[2] - 0.0;
      fVar4 = SQRT(fVar7 * fVar7 + fVar2 * fVar2 + fVar3 * fVar3);
      if (fVar4 < _DAT_008d5a38 == (fVar4 == _DAT_008d5a38)) {
        iVar14 = 0;
        pfVar10 = local_68 + 1;
        do {
          if (fVar2 * *pfVar10 + fVar7 * pfVar10[-1] + fVar3 * pfVar10[1] + pfVar10[2] <
              _DAT_008ea538) break;
          if (fVar7 * pfVar10[3] + fVar2 * pfVar10[4] + fVar3 * pfVar10[5] + pfVar10[6] <
              _DAT_008ea538) {
            iVar14 = iVar14 + 1;
            break;
          }
          if (fVar7 * pfVar10[7] + fVar2 * pfVar10[8] + fVar3 * pfVar10[9] + pfVar10[10] <
              _DAT_008ea538) {
            iVar14 = iVar14 + 2;
            break;
          }
          if (fVar7 * pfVar10[0xb] + fVar2 * pfVar10[0xc] + fVar3 * pfVar10[0xd] + pfVar10[0xe] <
              _DAT_008ea538) {
            iVar14 = iVar14 + 3;
            break;
          }
          iVar14 = iVar14 + 4;
          pfVar10 = pfVar10 + 0x10;
        } while (iVar14 < 4);
        if (iVar14 == 4) {
          iVar14 = *(int *)(iStack_24 + 4);
          iVar12 = *(int *)(iVar14 + 4);
          piVar13 = (int *)FUN_0045baf0(0xc);
          if (piVar13 != (int *)0x0) {
            *piVar13 = iVar14;
            piVar13[1] = iVar12;
            piVar13[2] = *piVar1;
          }
                    /* WARNING: Subroutine does not return */
          FUN_00468bd0(1);
        }
      }
    }
    piVar1 = piVar1 + 1;
  } while( true );
}


