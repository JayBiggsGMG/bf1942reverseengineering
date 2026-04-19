// Function: FUN_00685eb0
// Address: 00685eb0


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_00685eb0(int param_1)

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  char cVar10;
  int iVar11;
  float *pfVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  float unaff_ESI;
  short sVar18;
  short sVar19;
  float unaff_EDI;
  undefined1 *puVar20;
  int iVar21;
  int iVar22;
  int iVar23;
  float fStack_5c;
  float fStack_58;
  int local_4c;
  int iStack_48;
  float *pfStack_44;
  float fStack_40;
  int iStack_3c;
  float *local_38;
  float *local_34;
  int local_30;
  int local_2c;
  int iStack_28;
  int local_24;
  
  local_34 = *(float **)(param_1 + 0x84);
  local_30 = *(int *)(param_1 + 0x88);
  local_2c = *(int *)(param_1 + 0x8c);
  local_24 = DAT_00959e64 + -1;
  fStack_58 = 0.0;
  fStack_5c = 0.0;
  local_38 = (float *)((float)local_24 * DAT_00a5c43c * _DAT_008c4220);
  cVar10 = (**(code **)(**(int **)(param_1 + 0x14) + 0xc))(&local_4c);
  if (cVar10 != '\0') {
    iVar21 = 0;
    puVar20 = &stack0xffffffac;
    cVar10 = (**(code **)(**(int **)(param_1 + 0xc) + 0xc))
                       (puVar20,0,*(int *)(param_1 + 0x4c) * 0x144);
    if (cVar10 != '\0') {
      iVar11 = *(int *)(param_1 + 0x4c) * 0x120;
      cVar10 = (**(code **)(**(int **)(param_1 + 0x10) + 0xc))(&fStack_5c,0);
      if (cVar10 != '\0') {
        iStack_48 = 0;
        if (0 < *(int *)(param_1 + 0x48)) {
          pfVar12 = (float *)FUN_0040caf0(2);
          pfStack_44 = pfVar12;
          local_38 = (float *)FUN_0040caf0(1);
          local_34 = (float *)FUN_0040caf0(0);
          iVar23 = 0;
          do {
            iVar13 = *(int *)(param_1 + 0x50) + iVar23;
            iVar5 = *(int *)(param_1 + 0x2c);
            fVar8 = (float)(*(int *)(*(int *)(param_1 + 0x50) + 0x26c + iVar23) *
                           (DAT_00959e64 + -1)) * DAT_00a5c43c;
            iVar14 = iVar5 * 0x24;
            iVar22 = 0;
            iVar16 = iVar5 << 5;
            fVar9 = (float)(*(int *)(iVar13 + 0x270) * (DAT_00959e64 + -1)) * DAT_00a5c43c;
            do {
              local_4c = 0;
              fVar6 = (float)iVar22 * fStack_5c + fVar9;
              iVar15 = iVar14;
              iVar17 = iVar16;
              do {
                pfVar1 = (float *)(puVar20 + iVar15);
                fVar7 = (float)local_4c * fStack_5c + fVar8;
                fVar2 = *(float *)(param_1 + 0x3c);
                *pfVar1 = fVar7;
                pfVar1[1] = fVar2;
                pfVar1[2] = fVar6;
                fVar3 = *(float *)(param_1 + 0x58);
                *(float *)(puVar20 + iVar15 + 0x10) = fVar7 * fStack_58 + *(float *)(param_1 + 0x54)
                ;
                *(float *)((int)(puVar20 + iVar15 + 0x10) + 4) = fStack_58 * fVar6 + fVar3;
                fVar3 = *pfVar12;
                fVar4 = *local_38;
                pfVar1 = (float *)(puVar20 + iVar15 + 0x18);
                iVar14 = iVar15 + 0x24;
                *pfVar1 = *local_34 - fVar7;
                pfVar1[1] = fVar4 - fVar2;
                pfVar1[2] = fVar3 - fVar6;
                pfVar1 = (float *)(iVar17 + iVar21);
                *pfVar1 = fVar7;
                pfVar1[1] = fVar2;
                pfVar1[2] = fVar6;
                pfVar1 = (float *)(iVar17 + 0x10 + iVar21);
                fVar2 = *(float *)(param_1 + 0x68);
                *pfVar1 = fVar7 * unaff_EDI + *(float *)(param_1 + 100);
                pfVar1[1] = fVar6 * unaff_EDI + fVar2;
                pfVar1 = (float *)(iVar17 + 0x18 + iVar21);
                fVar2 = *(float *)(param_1 + 0x78);
                iVar16 = iVar17 + 0x20;
                *pfVar1 = fVar7 * unaff_ESI + *(float *)(param_1 + 0x74);
                pfVar1[1] = fVar6 * unaff_ESI + fVar2;
                *(undefined4 *)(puVar20 + iVar15 + 0xc) = 0xffffffff;
                local_4c = local_4c + 1;
                *(undefined4 *)(iVar17 + 0xc + iVar21) = 0xffffffff;
                iVar15 = iVar14;
                iVar17 = iVar16;
              } while (local_4c < 3);
              iVar22 = iVar22 + 1;
            } while (iVar22 < 3);
            iVar22 = *(int *)(param_1 + 0x30);
            *(int *)(param_1 + 0x2c) = *(int *)(param_1 + 0x2c) + 9;
            *(int *)(iVar13 + 0x268) = iVar22;
            iVar14 = 0;
            iVar13 = iVar22 * 2 + 10;
            do {
              local_30 = iVar5 + iVar14 * 3;
              iStack_3c = iVar14 * 3 + iVar5 + 3;
              iVar22 = 0;
              local_2c = iVar13 + 0x18;
              do {
                sVar18 = (short)local_30 + (short)iVar22;
                *(short *)(iVar13 + -6 + iVar11) = sVar18;
                sVar18 = sVar18 + 1;
                *(short *)(iVar13 + -8 + iVar11) = sVar18;
                sVar19 = (short)iStack_3c + (short)iVar22;
                *(short *)(iVar13 + -10 + iVar11) = sVar19;
                *(short *)(iVar13 + iVar11) = sVar19;
                *(short *)(iVar13 + -2 + iVar11) = sVar18;
                *(short *)(iVar13 + -4 + iVar11) = sVar19 + 1;
                iVar13 = iVar13 + 0xc;
                iVar22 = iVar22 + 1;
                *(int *)(param_1 + 0x30) = *(int *)(param_1 + 0x30) + 6;
              } while (iVar22 < 2);
              iVar14 = iVar14 + 1;
              iVar13 = local_2c;
            } while (iVar14 < 2);
            iStack_48 = iStack_48 + 1;
            iVar23 = iVar23 + 0x274;
            pfVar12 = pfStack_44;
            fStack_40 = fVar9;
            iStack_28 = iVar5;
          } while (iStack_48 < *(int *)(param_1 + 0x48));
        }
        (**(code **)(**(int **)(param_1 + 0xc) + 0x10))(1);
        (**(code **)(**(int **)(param_1 + 0x14) + 0x10))();
        (**(code **)(**(int **)(param_1 + 0x10) + 0x10))(1);
      }
    }
  }
  return;
}


