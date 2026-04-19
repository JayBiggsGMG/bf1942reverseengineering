// Function: FUN_0056e900
// Address: 0056e900


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_0056e900(int param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  undefined1 *puVar13;
  float *pfVar14;
  int iVar15;
  int *piVar16;
  int *piVar17;
  int iVar18;
  float *pfVar19;
  float10 fVar20;
  int *local_b4;
  float local_b0 [4];
  float fStack_a0;
  float fStack_9c;
  float fStack_98;
  float fStack_90;
  float fStack_8c;
  float fStack_88;
  float fStack_80;
  float fStack_7c;
  float fStack_78;
  int local_70;
  float local_6c;
  float local_68 [3];
  undefined1 local_5b [11];
  float fStack_50;
  float fStack_4c;
  float fStack_48;
  float fStack_38;
  float fStack_34;
  float fStack_30;
  float fStack_20;
  float fStack_1c;
  float fStack_18;
  
  puVar13 = local_5b;
  iVar18 = 4;
  do {
    *(undefined4 *)(puVar13 + -0xd) = 0;
    *(undefined4 *)(puVar13 + -9) = 0;
    *(undefined4 *)(puVar13 + -5) = 0;
    puVar13[1] = 0xff;
    *puVar13 = 0xff;
    puVar13[-1] = 0xff;
    puVar13[2] = 0xff;
    *(undefined4 *)(puVar13 + 3) = 0;
    *(undefined4 *)(puVar13 + 7) = 0;
    puVar13 = puVar13 + 0x18;
    iVar18 = iVar18 + -1;
  } while (iVar18 != 0);
  local_70 = param_1;
  FUN_006038c0();
  FUN_0045fea0();
  FUN_00460400(2,0);
  FUN_00460400(2,0);
  FUN_00604670();
  pfVar14 = (float *)FUN_00403db0();
  pfVar19 = local_b0;
  for (iVar18 = 0x10; iVar18 != 0; iVar18 = iVar18 + -1) {
    *pfVar19 = *pfVar14;
    pfVar14 = pfVar14 + 1;
    pfVar19 = pfVar19 + 1;
  }
  FUN_0045fce0();
  fVar20 = (float10)FUN_00581960();
  local_6c = (float)fVar20;
  local_b4 = (int *)0x0;
  if (*(undefined4 **)(param_1 + 0xc) != (undefined4 *)0x0) {
    local_b4 = (int *)**(undefined4 **)(param_1 + 0xc);
  }
  if (local_b4 != *(int **)(param_1 + 0xc)) {
    do {
      iVar18 = local_b4[2];
      if (*(undefined4 **)(iVar18 + 0x14) == (undefined4 *)0x0) {
        piVar16 = (int *)0x0;
      }
      else {
        piVar16 = (int *)**(undefined4 **)(iVar18 + 0x14);
      }
      if (piVar16 != *(int **)(iVar18 + 0x14)) {
        do {
          if (local_6c - (float)piVar16[0x1b] <= _DAT_008dbe18) {
            pfVar14 = (float *)(**(code **)(**(int **)(iVar18 + 0xc) + 0x3c))();
            pfVar19 = local_b0;
            for (iVar15 = 0x10; iVar15 != 0; iVar15 = iVar15 + -1) {
              *pfVar19 = *pfVar14;
              pfVar14 = pfVar14 + 1;
              pfVar19 = pfVar19 + 1;
            }
            pfVar14 = (float *)(piVar16 + 2);
            pfVar19 = local_68;
            for (iVar15 = 0x18; iVar15 != 0; iVar15 = iVar15 + -1) {
              *pfVar19 = *pfVar14;
              pfVar14 = pfVar14 + 1;
              pfVar19 = pfVar19 + 1;
            }
            fVar1 = local_68[2] * fStack_90;
            fVar2 = fStack_8c * local_68[2];
            fVar3 = local_b0[1] * local_68[0];
            local_68[2] = local_68[0] * local_b0[2] +
                          local_68[1] * fStack_98 + local_68[2] * fStack_88 + fStack_78;
            fVar4 = fStack_48 * fStack_90;
            fVar5 = fStack_8c * fStack_48;
            fVar6 = local_b0[1] * fStack_50;
            fStack_48 = fStack_50 * local_b0[2] + fStack_4c * fStack_98 + fStack_48 * fStack_88 +
                        fStack_78;
            fVar7 = fStack_30 * fStack_90;
            fVar8 = fStack_8c * fStack_30;
            fVar9 = local_b0[1] * fStack_38;
            fStack_30 = fStack_38 * local_b0[2] + fStack_34 * fStack_98 + fStack_30 * fStack_88 +
                        fStack_78;
            fVar10 = fStack_18 * fStack_90;
            fVar11 = fStack_8c * fStack_18;
            fVar12 = local_b0[1] * fStack_20;
            fStack_18 = fStack_20 * local_b0[2] + fStack_1c * fStack_98 + fStack_18 * fStack_88 +
                        fStack_78;
            local_68[0] = local_68[0] * local_b0[0] + local_68[1] * fStack_a0 + fVar1 + fStack_80;
            local_68[1] = fVar3 + fStack_9c * local_68[1] + fVar2 + fStack_7c;
            fStack_50 = fStack_50 * local_b0[0] + fStack_4c * fStack_a0 + fVar4 + fStack_80;
            fStack_4c = fVar6 + fStack_9c * fStack_4c + fVar5 + fStack_7c;
            fStack_38 = fStack_38 * local_b0[0] + fStack_34 * fStack_a0 + fVar7 + fStack_80;
            fStack_34 = fVar9 + fStack_9c * fStack_34 + fVar8 + fStack_7c;
            fStack_20 = fVar10 + fStack_20 * local_b0[0] + fStack_1c * fStack_a0 + fStack_80;
            fStack_1c = fVar12 + fStack_9c * fStack_1c + fVar11 + fStack_7c;
            (**(code **)(*DAT_009a99d4 + 0x8c))(6,1,DAT_00914bb8,local_68);
            piVar17 = (int *)*piVar16;
          }
          else {
            piVar17 = (int *)*piVar16;
            if (piVar16 != *(int **)(iVar18 + 0x14)) {
              *(int **)piVar16[1] = piVar17;
              *(int *)(*piVar16 + 4) = piVar16[1];
              FUN_0045bb60(piVar16);
              *(int *)(iVar18 + 0x18) = *(int *)(iVar18 + 0x18) + -1;
            }
          }
          piVar16 = piVar17;
        } while (piVar17 != *(int **)(iVar18 + 0x14));
      }
      local_b4 = (int *)*local_b4;
    } while (local_b4 != (int *)*(int *)(local_70 + 0xc));
  }
  FUN_00603900();
  return;
}


