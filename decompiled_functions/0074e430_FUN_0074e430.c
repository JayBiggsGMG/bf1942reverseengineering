// Function: FUN_0074e430
// Address: 0074e430


void __fastcall FUN_0074e430(int param_1,undefined4 param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  float fVar4;
  float fVar5;
  char cVar6;
  float *pfVar7;
  undefined4 *puVar8;
  int iVar9;
  uint uVar10;
  int unaff_EBX;
  int *piVar11;
  int unaff_EBP;
  int iVar12;
  int *piVar13;
  int *unaff_EDI;
  float *pfVar14;
  float local_70;
  int *local_6c;
  float local_68;
  float fStack_64;
  float fStack_60;
  float fStack_5c;
  float fStack_58;
  float fStack_54;
  float afStack_50 [18];
  float fStack_8;
  
  if (*(int *)(param_1 + 8) != 0) {
    piVar13 = *(int **)(param_1 + 4);
    if (piVar13 == (int *)0x0) {
      puVar8 = (undefined4 *)0x0;
    }
    else {
      puVar8 = (undefined4 *)*piVar13;
    }
    piVar11 = (int *)*puVar8;
    if ((piVar11 == piVar13) && (piVar11 = (int *)0x0, piVar13 != (int *)0x0)) {
      piVar11 = (int *)*piVar13;
    }
    piVar13 = (int *)DAT_00a89f78[*DAT_00a89f78 + 1];
    if (piVar13 != (int *)0x0) {
      local_70 = 0.0;
      local_6c = piVar13;
      local_68 = (float)param_1;
      cVar6 = (**(code **)(*piVar13 + 0xc))(&local_70,0,0);
      if (cVar6 != '\0') {
        piVar2 = *(int **)(param_1 + 4);
        if (piVar2 == (int *)0x0) {
          iVar9 = 0;
        }
        else {
          iVar9 = *piVar2;
        }
        local_70 = *(float *)(iVar9 + 8);
        local_6c = *(int **)(iVar9 + 0xc);
        local_68 = *(float *)(iVar9 + 0x10);
        iVar9 = 0;
        if (piVar11 != piVar2) {
          iVar12 = 0;
          do {
            piVar13 = unaff_EDI;
            if (0x3f9 < iVar9) break;
            fStack_58 = (float)piVar11[2] - local_70;
            fStack_54 = (float)piVar11[3] - (float)local_6c;
            afStack_50[0] = (float)piVar11[4] - local_68;
            pfVar7 = (float *)FUN_0040caf0(2);
            fStack_64 = *pfVar7;
            fStack_60 = 0.0;
            pfVar7 = (float *)FUN_0040caf0(0);
            fStack_5c = -*pfVar7;
            FUN_0040e2d0();
            fVar4 = fStack_64 * fStack_8;
            fVar5 = fStack_60 * fStack_8;
            *(float *)(iVar12 + unaff_EBX) = local_70;
            fStack_5c = fStack_5c * fStack_8;
            *(float *)(iVar12 + 8 + unaff_EBX) = local_68;
            *(int **)(iVar12 + unaff_EBX + 4) = local_6c;
            pfVar7 = (float *)(unaff_EBX + iVar12);
            *pfVar7 = *(float *)(unaff_EBX + iVar12) - fVar4;
            pfVar7[1] = pfVar7[1] - fVar5;
            pfVar7[2] = pfVar7[2] - fStack_5c;
            *(undefined4 *)(iVar12 + 0xc + unaff_EBX) = param_2;
            *(float *)(iVar12 + 0x10 + unaff_EBX) = local_70;
            *(float *)(iVar12 + 0x18 + unaff_EBX) = local_68;
            *(int **)(iVar12 + unaff_EBX + 0x14) = local_6c;
            pfVar7 = (float *)(iVar12 + 0x10 + unaff_EBX);
            *pfVar7 = fVar4 + *(float *)(iVar12 + 0x10 + unaff_EBX);
            pfVar7[1] = fVar5 + pfVar7[1];
            pfVar7[2] = fStack_5c + pfVar7[2];
            *(undefined4 *)(iVar12 + 0x1c + unaff_EBX) = param_2;
            iVar1 = piVar11[4];
            iVar3 = piVar11[2];
            piVar2 = (int *)(iVar12 + 0x20 + unaff_EBX);
            piVar2[1] = piVar11[3];
            *piVar2 = iVar3;
            piVar2[2] = iVar1;
            pfVar7 = (float *)(iVar12 + 0x20 + unaff_EBX);
            *pfVar7 = *(float *)(iVar12 + 0x20 + unaff_EBX) - fVar4;
            pfVar7[1] = pfVar7[1] - fVar5;
            pfVar7[2] = pfVar7[2] - fStack_5c;
            *(undefined4 *)(iVar12 + 0x2c + unaff_EBX) = param_2;
            *(float *)(iVar12 + 0x30 + unaff_EBX) = local_70;
            *(float *)(iVar12 + 0x38 + unaff_EBX) = local_68;
            *(int **)(iVar12 + unaff_EBX + 0x34) = local_6c;
            pfVar7 = (float *)(iVar12 + 0x30 + unaff_EBX);
            *pfVar7 = fVar4 + *(float *)(iVar12 + 0x30 + unaff_EBX);
            pfVar7[1] = fVar5 + pfVar7[1];
            pfVar7[2] = fStack_5c + pfVar7[2];
            *(undefined4 *)(iVar12 + 0x3c + unaff_EBX) = param_2;
            iVar1 = piVar11[4];
            iVar3 = piVar11[2];
            *(int *)(iVar12 + 0x44 + unaff_EBX) = piVar11[3];
            *(int *)(iVar12 + 0x40 + unaff_EBX) = iVar3;
            *(int *)(iVar12 + 0x48 + unaff_EBX) = iVar1;
            pfVar7 = (float *)(iVar12 + 0x40 + unaff_EBX);
            *pfVar7 = fVar4 + *(float *)(iVar12 + 0x40 + unaff_EBX);
            pfVar7[1] = fVar5 + pfVar7[1];
            pfVar7[2] = fStack_5c + pfVar7[2];
            *(undefined4 *)(iVar12 + 0x4c + unaff_EBX) = param_2;
            iVar1 = piVar11[4];
            iVar3 = piVar11[2];
            *(int *)(iVar12 + 0x54 + unaff_EBX) = piVar11[3];
            piVar2 = (int *)(iVar12 + 0x50 + unaff_EBX);
            piVar2[2] = iVar1;
            *piVar2 = iVar3;
            pfVar7 = (float *)(iVar12 + 0x50 + unaff_EBX);
            *pfVar7 = *(float *)(iVar12 + 0x50 + unaff_EBX) - fVar4;
            pfVar7[1] = pfVar7[1] - fVar5;
            pfVar7[2] = pfVar7[2] - fStack_5c;
            *(undefined4 *)(iVar12 + 0x5c + unaff_EBX) = param_2;
            local_70 = (float)piVar11[2];
            local_68 = (float)piVar11[4];
            local_6c = (int *)piVar11[3];
            piVar11 = (int *)*piVar11;
            iVar9 = iVar9 + 6;
            iVar12 = iVar12 + 0x60;
          } while (piVar11 != *(int **)(unaff_EBP + 4));
        }
        (**(code **)(*piVar13 + 0x10))(1);
        FUN_006038c0();
        pfVar7 = (float *)FUN_00403db0();
        pfVar14 = afStack_50;
        for (iVar12 = 0x10; iVar12 != 0; iVar12 = iVar12 + -1) {
          *pfVar14 = *pfVar7;
          pfVar7 = pfVar7 + 1;
          pfVar14 = pfVar14 + 1;
        }
        FUN_0045fce0();
        FUN_00460400(0,0);
        FUN_00460040();
        FUN_0045ffc0();
        FUN_0045fea0();
        FUN_006045f0();
        FUN_00460750();
        (**(code **)(*DAT_009a99d4 + 0x78))(unaff_EBX,0);
        (**(code **)(*DAT_009a99d4 + 0x84))(4,0,iVar9 / 3);
        FUN_00603900();
        uVar10 = *DAT_00a89f78 + 1 & 0x80000007;
        if ((int)uVar10 < 0) {
          uVar10 = (uVar10 - 1 | 0xfffffff8) + 1;
        }
        *DAT_00a89f78 = uVar10;
      }
    }
  }
  return;
}


