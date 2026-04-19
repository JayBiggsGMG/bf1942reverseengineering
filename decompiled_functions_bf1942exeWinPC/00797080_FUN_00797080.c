// Function: FUN_00797080
// Address: 00797080


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_00797080(int param_1,double *param_2)

{
  float fVar1;
  double dVar2;
  uint uVar3;
  undefined4 *puVar4;
  int *piVar5;
  int iVar6;
  undefined4 *puVar7;
  int iVar8;
  int *piVar9;
  int iVar10;
  int iVar11;
  int *piVar12;
  float *pfVar13;
  uint uVar14;
  float *pfVar15;
  undefined4 uVar16;
  uint uVar17;
  float10 fVar18;
  float10 fVar19;
  float10 fVar20;
  float fStack_28;
  
  fVar18 = (float10)(**(code **)(*DAT_00a89fb0 + 0xc))();
  dVar2 = *param_2;
  iVar6 = (**(code **)(*DAT_0097d76c + 0x2c))();
  uVar17 = 0;
  if (*(undefined4 **)(iVar6 + 4) == (undefined4 *)0x0) {
    puVar7 = (undefined4 *)0x0;
  }
  else {
    puVar7 = (undefined4 *)**(undefined4 **)(iVar6 + 4);
  }
  uVar3 = *(uint *)(iVar6 + 8);
  if (uVar3 <= *(uint *)(param_1 + 0x104)) {
    *(undefined4 *)(param_1 + 0x104) = 0;
  }
  for (iVar8 = *(int *)(param_1 + 0x104); iVar8 != 0; iVar8 = iVar8 + -1) {
    puVar7 = (undefined4 *)*puVar7;
  }
  if (uVar3 != 0) {
    do {
      puVar4 = *(undefined4 **)(iVar6 + 4);
      if (puVar7 == puVar4) {
        puVar7 = (undefined4 *)0x0;
        if (puVar4 != (undefined4 *)0x0) {
          puVar7 = (undefined4 *)*puVar4;
        }
        *(undefined4 *)(param_1 + 0x104) = 0;
      }
      piVar9 = (int *)puVar7[2];
      uVar17 = uVar17 + 1;
      *(int *)(param_1 + 0x104) = *(int *)(param_1 + 0x104) + 1;
      puVar7 = (undefined4 *)*puVar7;
      if ((((piVar9 != (int *)0x0) && (iVar8 = (**(code **)(*piVar9 + 0x38))(), iVar8 != 0)) &&
          (piVar9 = (int *)FUN_00508de0(), piVar9 != (int *)0x0)) &&
         ((piVar9 = (int *)(**(code **)(*piVar9 + 0x24))(PTR_DAT_00927a04,PTR_DAT_00927a04),
          piVar9 != (int *)0x0 && (iVar8 = (**(code **)(*piVar9 + 0x24))(), iVar8 != 0)))) {
        iVar8 = (**(code **)(*piVar9 + 0x94))(4);
        iVar10 = (**(code **)(*piVar9 + 0x94))(2);
        if ((iVar10 != 0) || (iVar8 != 0)) {
          iVar11 = (**(code **)(*piVar9 + 0x24))();
          fStack_28 = 0.0;
          if ((iVar8 != 0) && (piVar12 = (int *)FUN_007a6a00(), piVar12 != (int *)0x0)) {
            fVar19 = (float10)(**(code **)(*DAT_00a89fb0 + 4))();
            fVar20 = (float10)(**(code **)(*piVar12 + 0x68))();
            if ((float10)(float)fVar19 - fVar20 < (float10)_DAT_008eaf04) {
              fStack_28 = *(float *)(piVar12[3] + 0x24);
            }
          }
          fVar19 = (float10)_DAT_008c41ac;
          if (iVar10 != 0) {
            fVar19 = (float10)FUN_007a31c0();
          }
          if (fVar19 < (float10)fStack_28) {
            fVar19 = (float10)fStack_28;
          }
          fVar1 = (float)(fVar19 * fVar19);
          if (fVar19 * fVar19 != (float10)_DAT_008c41ac) {
            pfVar13 = (float *)(**(code **)(*piVar9 + 0x18))();
            piVar12 = (int *)0x0;
            if (*(undefined4 **)(param_1 + 0x44) != (undefined4 *)0x0) {
              piVar12 = (int *)**(undefined4 **)(param_1 + 0x44);
            }
            if (piVar12 != *(int **)(param_1 + 0x44)) {
              do {
                piVar5 = (int *)**(undefined4 **)(*(int *)(param_1 + 0x34) + piVar12[2] * 4);
                iVar8 = (**(code **)(*piVar5 + 0xd4))();
                if (iVar8 != iVar11) {
                  uVar14 = (**(code **)(*piVar5 + 0xcc))();
                  if (((uVar14 & 0xffff) == 0) ||
                     (piVar5 = (int *)(*DAT_00a786f0 + -8 + (uVar14 & 0xffff) * 8),
                     *(short *)((int)piVar5 + 6) != (short)(uVar14 >> 0x10))) {
                    iVar10 = 0;
                  }
                  else {
                    iVar10 = *piVar5;
                  }
                  pfVar15 = (float *)(**(code **)(**(int **)(iVar10 + 0x20) + 0x18))();
                  if ((pfVar15[1] - pfVar13[1]) * (pfVar15[1] - pfVar13[1]) +
                      (pfVar15[2] - pfVar13[2]) * (pfVar15[2] - pfVar13[2]) +
                      (*pfVar15 - *pfVar13) * (*pfVar15 - *pfVar13) <= fVar1) {
                    uVar16 = (**(code **)(*piVar9 + 0x54))(iVar8);
                    (**(code **)((int)fVar1 + 0x150))(uVar16);
                  }
                }
                piVar12 = (int *)*piVar12;
              } while (piVar12 != (int *)*(int *)(param_1 + 0x44));
            }
            fVar19 = (float10)(**(code **)(*DAT_00a89fb0 + 0xc))();
            if ((float10)(double)(fVar18 + (float10)dVar2) < fVar19) {
              return;
            }
          }
        }
      }
    } while (uVar17 < uVar3);
  }
  return;
}


