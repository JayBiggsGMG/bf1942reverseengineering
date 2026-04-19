// Function: FUN_0074b2d0
// Address: 0074b2d0


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __thiscall FUN_0074b2d0(int *param_1,undefined1 *param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  float fVar2;
  int iVar3;
  float fVar4;
  undefined1 uVar5;
  char cVar6;
  uint uVar7;
  int iVar8;
  float *pfVar9;
  undefined4 uVar10;
  uint uVar11;
  uint3 unaff_EBX;
  int *piVar12;
  undefined4 unaff_EDI;
  int *piVar13;
  char cVar14;
  int *piStack_94;
  int *piStack_90;
  int *local_8c;
  float fStack_88;
  float fStack_84;
  float fStack_80;
  float fStack_7c;
  float fStack_78;
  float fStack_74;
  float fStack_70;
  float local_6c;
  undefined4 *local_68;
  undefined4 local_64;
  undefined4 local_60;
  float fStack_5c;
  float fStack_58;
  undefined4 *puStack_54;
  float fStack_50;
  float fStack_4c;
  int iStack_48;
  float fStack_44;
  float fStack_40;
  float fStack_3c;
  undefined4 *puStack_38;
  undefined4 *puStack_34;
  float fStack_30;
  int *piStack_2c;
  int iStack_28;
  float fStack_24;
  float fStack_20;
  float fStack_1c;
  
  cVar14 = (char)((uint)unaff_EDI >> 0x18);
  *param_2 = 0;
  piVar13 = DAT_00a89cd8;
  iVar8 = param_1[100];
  if (*(int *)(iVar8 + 0xc) != 3) {
    if (param_1[4] != 0) {
      *(undefined4 *)(iVar8 + 8) = 0;
      uVar5 = (**(code **)(*param_1 + 0x114))();
      *param_2 = uVar5;
      iVar8 = param_1[100];
      uVar7 = *(uint *)(iVar8 + 0x90);
      if (*(uint *)(iVar8 + 0x8c) <= uVar7) {
        uVar7 = uVar7 - *(uint *)(iVar8 + 0x8c);
      }
      puVar1 = *(undefined4 **)(*(int *)(iVar8 + 0x88) + uVar7 * 4);
      *param_3 = *puVar1;
      param_3[1] = puVar1[1];
      param_3[2] = puVar1[2];
      return 1;
    }
    local_8c = DAT_00a89cd8;
    if (((*(int *)(iVar8 + 0xc) != 0) && (param_1[0x78] != 0)) &&
       ((*(byte *)(iVar8 + 0x98) & 4) != 0)) {
      local_68 = (undefined4 *)0x0;
      local_64 = 0;
      local_60 = 0;
      cVar6 = FUN_0074a860(&local_6c);
      if (cVar6 == '\0') {
        *(undefined4 *)(param_1[100] + 0xc) = 3;
        FUN_007470b0();
        return 0;
      }
      FUN_007474a0();
      FUN_00747510(&local_6c);
      *(undefined1 *)(param_1 + 0x79) = 0;
      uVar7 = *(uint *)(param_1[100] + 0x98);
      piVar12 = param_1 + 0x75;
      *(uint *)(param_1[100] + 0x98) = ~(uVar7 & 4) & uVar7;
      if (*piVar12 != -1) {
        (**(code **)(*piVar13 + 0x5c))(piVar12);
        *piVar12 = -1;
      }
      FUN_007470b0();
    }
    piVar13 = (int *)0x0;
    uVar7 = param_1[0x29] & 0xffff;
    if ((uVar7 != 0) &&
       (puVar1 = (undefined4 *)(*DAT_00a786f0 + -8 + uVar7 * 8),
       *(short *)((int)puVar1 + 6) == (short)((uint)param_1[0x29] >> 0x10))) {
      piVar13 = (int *)*puVar1;
    }
    if (piVar13 + 9 == (int *)0x0) {
      iVar8 = 0;
      piStack_90 = (int *)0x0;
    }
    else {
      iVar8 = piVar13[0xb];
      piStack_90 = (int *)piVar13[9];
    }
    iVar8 = (**(code **)(**(int **)(*(int *)(iVar8 + 4) + 0x20) + 0x94))(2);
    fVar2 = *(float *)(*(int *)(iVar8 + 0x14) + 4);
    fStack_4c = fVar2;
    pfVar9 = (float *)(**(code **)(*piVar13 + 0x18))();
    fStack_5c = *pfVar9;
    fStack_58 = pfVar9[1];
    puStack_54 = (undefined4 *)pfVar9[2];
    fStack_78 = 0.0;
    fStack_74 = 0.0;
    fStack_3c = fStack_5c;
    puStack_38 = puStack_54;
    if (param_1[0x78] != 0) {
      (**(code **)(*piStack_94 + 0x2c))();
      pfVar9 = &fStack_70;
      fStack_84 = 0.0;
      fStack_7c = 0.0;
      uVar10 = (**(code **)(*piStack_94 + 0x28))(pfVar9,&fStack_84);
      (**(code **)(*piVar13 + 0x24))(uVar10);
      FUN_00440670(uVar10,pfVar9);
      pfVar9 = (float *)(**(code **)(*piVar13 + 0x18))();
      fStack_78 = fStack_84 + *pfVar9;
      fStack_74 = fStack_7c + pfVar9[2];
    }
    fStack_40 = (float)FUN_00804af0();
    fStack_20 = (float)FUN_00804af0();
    *(undefined1 *)(param_1 + 0x6d) = 0;
    *(undefined4 *)(param_1[100] + 8) = 0;
    local_6c = fStack_58;
    fStack_70 = fStack_5c;
    iVar8 = *piStack_90;
    local_68 = puStack_54;
    piVar13 = (int *)(uint)unaff_EBX;
    uVar10 = FUN_0071bb00(&fStack_70);
    cVar6 = (**(code **)(iVar8 + 0x8c))(fVar2,uVar10);
    if (cVar6 != '\0') {
      uVar7 = *(uint *)(param_1[100] + 0x94);
      uVar11 = (**(code **)(*piVar13 + 0x28))(fVar2);
      if (uVar7 <= uVar11) {
        uVar11 = uVar7;
      }
      iVar8 = uVar11 - 1;
      if (-1 < iVar8) {
        puStack_34 = (undefined4 *)FUN_0040caf0(2);
        puStack_38 = (undefined4 *)FUN_0040caf0(0);
        do {
          iVar3 = param_1[100];
          fStack_1c = *(float *)(iVar3 + 0x90);
          uVar7 = (int)fStack_1c + iVar8;
          if (*(uint *)(iVar3 + 0x8c) <= uVar7) {
            uVar7 = uVar7 - *(uint *)(iVar3 + 0x8c);
          }
          piVar12 = *(int **)(*(int *)(iVar3 + 0x88) + uVar7 * 4);
          fStack_24 = (float)*piVar12;
          fStack_20 = (float)piVar12[2];
          local_8c = (int *)*puStack_38;
          fStack_88 = (float)*puStack_34;
          iVar3 = *piVar13;
          uVar10 = (**(code **)(iVar3 + 0x2c))(puStack_54,0);
          cVar6 = (**(code **)(iVar3 + 0x48))(fStack_58,&piStack_90,&iStack_28,uVar10);
          if (cVar6 != '\0') {
            if (param_1[0x78] != 0) {
              fStack_78 = (float)*piVar12 - fStack_80;
              piStack_2c = (int *)((float)piVar12[2] - fStack_7c);
              local_68 = (undefined4 *)
                         SQRT(fStack_78 * fStack_78 + (float)piStack_2c * (float)piStack_2c);
              piStack_90 = piStack_2c;
              fStack_30 = fStack_78;
              if (_DAT_008c53c8 <= (float)local_68) {
                fVar2 = fStack_78 * (_DAT_008c53c8 / (float)local_68);
                piStack_90 = (int *)((float)piStack_2c * (_DAT_008c53c8 / (float)local_68));
                pfVar9 = (float *)FUN_0040caf0(1);
                fStack_50 = *pfVar9;
                pfVar9 = (float *)FUN_0040caf0(0);
                fStack_4c = -*pfVar9;
                pfVar9 = (float *)param_1[0x70];
                fStack_3c = -(fStack_50 * fStack_80 + fStack_4c * fStack_7c);
                fStack_1c = fVar2 * fStack_80 + (float)piStack_90 * fStack_7c;
                while( true ) {
                  if (pfVar9 == (float *)param_1[0x71]) goto LAB_0074b7c6;
                  fStack_58 = pfVar9[2];
                  if (((ABS(fStack_4c * pfVar9[1] + fStack_50 * *pfVar9 + fStack_3c) < fStack_58) &&
                      (fVar4 = -(-((float)piStack_90 * pfVar9[1] + fVar2 * *pfVar9) + fStack_1c),
                      -fStack_58 < fVar4)) && (fVar4 < fStack_58 + (float)local_68)) break;
                  pfVar9 = pfVar9 + 3;
                }
                if (pfVar9 != (float *)param_1[0x71]) goto LAB_0074b7b3;
              }
            }
LAB_0074b7c6:
            *(int *)(param_1[100] + 8) = iVar8;
            if (-1 < iVar8) goto LAB_0074b7f7;
            break;
          }
LAB_0074b7b3:
          iVar8 = iVar8 + -1;
        } while (-1 < iVar8);
      }
      if (param_1[0x75] == -1) {
        piVar12 = (int *)param_1[0x86];
        piVar12[1] = piVar12[1] + 1;
        *piVar12 = *piVar12 + 1;
        cVar14 = '\x01';
      }
    }
LAB_0074b7f7:
    param_1[0x74] = iStack_28;
    iVar8 = param_1[100];
    param_1[0x73] = iStack_48;
    if (*(uint *)(iVar8 + 0x94) <= *(uint *)(iVar8 + 8)) {
      *(undefined4 *)(iVar8 + 8) = 0;
      *(undefined1 *)(param_1 + 0x6d) = 1;
    }
    iVar8 = param_1[100];
    uVar7 = *(int *)(iVar8 + 8) + *(int *)(iVar8 + 0x90);
    if (*(uint *)(iVar8 + 0x8c) <= uVar7) {
      uVar7 = uVar7 - *(uint *)(iVar8 + 0x8c);
    }
    puVar1 = *(undefined4 **)(*(int *)(iVar8 + 0x88) + uVar7 * 4);
    *param_3 = *puVar1;
    param_3[1] = puVar1[1];
    param_3[2] = puVar1[2];
    local_8c = (int *)(fStack_44 - *(float *)(param_1[100] + 0x40));
    fStack_88 = fStack_40 - *(float *)(param_1[100] + 0x44);
    if ((cVar14 == '\0') &&
       ((param_1[0x75] != -1 ||
        (FUN_00743500(param_1,(float)local_8c * (float)local_8c + fStack_88 * fStack_88),
        *(uint *)param_1[0x86] < 0x97)))) {
      uVar7 = *(uint *)(param_1[100] + 0x98);
      *(uint *)(param_1[100] + 0x98) = ~(uVar7 & 1) & uVar7;
    }
    else {
      *(uint *)(param_1[100] + 0x98) = *(uint *)(param_1[100] + 0x98) | 1;
    }
    if (*(uint *)param_1[0x86] < 0x191) {
      uVar5 = (**(code **)(*param_1 + 0x114))();
      *param_2 = uVar5;
      return 1;
    }
    piVar12 = param_1 + 0x75;
    *(undefined4 *)(param_1[100] + 0xc) = 3;
    if (*piVar12 != -1) {
      (**(code **)(*piVar13 + 0x5c))(piVar12);
      *piVar12 = -1;
    }
  }
  return 0;
}


