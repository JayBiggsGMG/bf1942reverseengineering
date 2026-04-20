/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::ScalarMap::smooth
 * Entry: 006146dc
 * Naming: semantic
 */


/* dice::bf::ai::ScalarMap::smooth(dice::bf::ai::ScalarMap&, unsigned long long, int&) const */

undefined8 dice::bf::ai::ScalarMap::smooth(ScalarMap *param_1,ulonglong param_2,int *param_3)

{
  uint uVar1;
  float *pfVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  longlong lVar7;
  int iVar8;
  float *pfVar9;
  int iVar10;
  ulonglong uVar11;
  int *piVar13;
  ulonglong uVar12;
  ulonglong uVar14;
  longlong lVar15;
  int iVar16;
  ulonglong in_r6;
  int *in_r7;
  int iVar17;
  longlong lVar18;
  int iVar19;
  int iVar20;
  double dVar21;
  
  uVar14 = (ulonglong)(int)param_3;
  if (*(int *)param_1 * *(int *)(param_1 + 4) != 1) {
    uVar12 = param_2;
    if (DAT_00a93628 == '\0') {
      PerformanceCounter::PerformanceCounter((PerformanceCounter *)&DAT_00a93620);
      DAT_00a93628 = '\x01';
    }
    iVar20 = *in_r7;
    piVar13 = (int *)param_2;
    if (-1 < iVar20) {
      if (iVar20 == 0) {
        iVar20 = 1;
      }
      uVar1 = *(uint *)param_1;
      iVar17 = *(int *)(param_1 + 4);
      iVar10 = *(int *)(param_1 + 8);
      dVar21 = 0.1111111119389534;
      for (; iVar20 < iVar17 + -1; iVar20 = iVar20 + 1) {
        uVar11 = PerformanceCounter::getCount();
        if (uVar14 <= uVar11 && (ulonglong)(uVar12 < in_r6) <= uVar11 - uVar14) {
          *in_r7 = iVar20;
          return 0;
        }
        uVar12 = (longlong)(iVar20 + 1) * (longlong)(int)uVar1;
        lVar15 = (longlong)(iVar20 + -1) * (longlong)(int)uVar1;
        lVar18 = 1;
        lVar7 = (ulonglong)uVar1 - 2;
        if (1 < (int)(uVar1 - 1)) {
          do {
            *(undefined4 *)
             (piVar13[2] +
             (int)((lVar18 + (longlong)iVar20 * (longlong)*piVar13 & 0xffffffffU) << 2)) =
                 *(undefined4 *)(iVar10 + (int)((lVar18 + lVar15 & 0xffffffffU) << 2) + -4);
            iVar19 = (int)((lVar18 + (longlong)iVar20 * (longlong)(int)uVar1 & 0x3fffffffU) << 2);
            iVar16 = iVar10 + iVar19;
            iVar4 = (int)((lVar18 + (longlong)iVar20 * (longlong)*piVar13 & 0xffffffffU) << 2);
            iVar6 = (int)((lVar18 + lVar15 & 0xffffffffU) << 2);
            iVar5 = (int)((lVar18 + uVar12 & 0x3fffffff) << 2);
            iVar8 = iVar10 + iVar5;
            *(float *)(piVar13[2] + iVar4) =
                 *(float *)(piVar13[2] + iVar4) + *(float *)(iVar16 + -4);
            iVar4 = (int)((lVar18 + (longlong)iVar20 * (longlong)*piVar13 & 0xffffffffU) << 2);
            *(float *)(piVar13[2] + iVar4) = *(float *)(piVar13[2] + iVar4) + *(float *)(iVar8 + -4)
            ;
            iVar4 = (int)((lVar18 + (longlong)iVar20 * (longlong)*piVar13 & 0xffffffffU) << 2);
            *(float *)(piVar13[2] + iVar4) =
                 *(float *)(piVar13[2] + iVar4) + *(float *)(iVar10 + iVar6);
            iVar4 = (int)((lVar18 + (longlong)iVar20 * (longlong)*piVar13 & 0xffffffffU) << 2);
            *(float *)(piVar13[2] + iVar4) =
                 *(float *)(piVar13[2] + iVar4) + *(float *)(iVar10 + iVar19);
            iVar19 = (int)((lVar18 + (longlong)iVar20 * (longlong)*piVar13 & 0xffffffffU) << 2);
            *(float *)(piVar13[2] + iVar19) =
                 *(float *)(piVar13[2] + iVar19) + *(float *)(iVar10 + iVar5);
            iVar19 = (int)((lVar18 + (longlong)iVar20 * (longlong)*piVar13 & 0xffffffffU) << 2);
            *(float *)(piVar13[2] + iVar19) =
                 *(float *)(piVar13[2] + iVar19) + *(float *)(iVar10 + iVar6 + 4);
            iVar19 = (int)((lVar18 + (longlong)iVar20 * (longlong)*piVar13 & 0xffffffffU) << 2);
            *(float *)(piVar13[2] + iVar19) =
                 *(float *)(piVar13[2] + iVar19) + *(float *)(iVar16 + 4);
            iVar16 = (int)((lVar18 + (longlong)iVar20 * (longlong)*piVar13 & 0xffffffffU) << 2);
            *(float *)(piVar13[2] + iVar16) =
                 *(float *)(piVar13[2] + iVar16) + *(float *)(iVar8 + 4);
            iVar16 = (int)((lVar18 + (longlong)iVar20 * (longlong)*piVar13 & 0xffffffffU) << 2);
            lVar18 = lVar18 + 1;
            *(float *)(piVar13[2] + iVar16) =
                 (float)((double)*(float *)(piVar13[2] + iVar16) * dVar21);
            lVar7 = lVar7 + -1;
          } while (lVar7 != 0);
        }
      }
      *in_r7 = -1;
      uVar11 = PerformanceCounter::getCount();
      if (uVar14 <= uVar11 && (ulonglong)(uVar12 < in_r6) <= uVar11 - uVar14) {
        return 0;
      }
    }
    pfVar2 = *(float **)(param_1 + 8);
    iVar10 = 1;
    lVar7 = (ulonglong)*(uint *)param_1 - 2;
    iVar20 = *(int *)param_1;
    iVar17 = 4;
    pfVar9 = pfVar2;
    if (1 < (int)(*(uint *)param_1 - 1)) {
      do {
        pfVar9 = pfVar9 + 1;
        iVar16 = iVar10 + iVar20;
        *(undefined4 *)(piVar13[2] + iVar17) = *(undefined4 *)((int)pfVar2 + iVar17 + -4);
        iVar10 = iVar10 + 1;
        *(float *)(piVar13[2] + iVar17) = *(float *)(piVar13[2] + iVar17) + pfVar2[iVar16 + -1];
        *(float *)(piVar13[2] + iVar17) = *(float *)(piVar13[2] + iVar17) + *pfVar9;
        *(float *)(piVar13[2] + iVar17) = *(float *)(piVar13[2] + iVar17) + pfVar2[iVar16];
        *(float *)(piVar13[2] + iVar17) =
             *(float *)(piVar13[2] + iVar17) + *(float *)((int)pfVar2 + iVar17 + 4);
        *(float *)(piVar13[2] + iVar17) = *(float *)(piVar13[2] + iVar17) + pfVar2[iVar16 + 1];
        *(float *)(piVar13[2] + iVar17) = *(float *)(piVar13[2] + iVar17) * 0.16666667;
        iVar17 = iVar17 + 4;
        lVar7 = lVar7 + -1;
      } while (lVar7 != 0);
    }
    iVar20 = *(int *)(param_1 + 4);
    uVar1 = *(uint *)param_1;
    lVar15 = 1;
    iVar10 = iVar20 + -1;
    iVar17 = *(int *)(param_1 + 8);
    lVar7 = (ulonglong)uVar1 - 2;
    if (1 < (int)(uVar1 - 1)) {
      do {
        iVar19 = (int)((lVar15 + (longlong)(iVar20 + -2) * (longlong)(int)uVar1 & 0x3fffffffU) << 2)
        ;
        iVar16 = iVar17 + iVar19;
        *(undefined4 *)
         (piVar13[2] + (int)((lVar15 + (longlong)iVar10 * (longlong)*piVar13 & 0xffffffffU) << 2)) =
             *(undefined4 *)(iVar16 + -4);
        iVar4 = (int)((lVar15 + (longlong)iVar10 * (longlong)(int)uVar1 & 0x3fffffffU) << 2);
        iVar8 = iVar17 + iVar4;
        iVar5 = (int)((lVar15 + (longlong)iVar10 * (longlong)*piVar13 & 0xffffffffU) << 2);
        *(float *)(piVar13[2] + iVar5) = *(float *)(piVar13[2] + iVar5) + *(float *)(iVar8 + -4);
        iVar5 = (int)((lVar15 + (longlong)iVar10 * (longlong)*piVar13 & 0xffffffffU) << 2);
        *(float *)(piVar13[2] + iVar5) =
             *(float *)(piVar13[2] + iVar5) + *(float *)(iVar17 + iVar19);
        iVar19 = (int)((lVar15 + (longlong)iVar10 * (longlong)*piVar13 & 0xffffffffU) << 2);
        *(float *)(piVar13[2] + iVar19) =
             *(float *)(piVar13[2] + iVar19) + *(float *)(iVar17 + iVar4);
        iVar19 = (int)((lVar15 + (longlong)iVar10 * (longlong)*piVar13 & 0xffffffffU) << 2);
        *(float *)(piVar13[2] + iVar19) = *(float *)(piVar13[2] + iVar19) + *(float *)(iVar16 + 4);
        iVar16 = (int)((lVar15 + (longlong)iVar10 * (longlong)*piVar13 & 0xffffffffU) << 2);
        *(float *)(piVar13[2] + iVar16) = *(float *)(piVar13[2] + iVar16) + *(float *)(iVar8 + 4);
        iVar16 = (int)((lVar15 + (longlong)iVar10 * (longlong)*piVar13 & 0xffffffffU) << 2);
        lVar15 = lVar15 + 1;
        *(float *)(piVar13[2] + iVar16) = *(float *)(piVar13[2] + iVar16) * 0.16666667;
        lVar7 = lVar7 + -1;
      } while (lVar7 != 0);
    }
    iVar20 = *(int *)(param_1 + 8);
    iVar10 = 1;
    lVar7 = (ulonglong)*(uint *)(param_1 + 4) - 2;
    iVar17 = *(int *)param_1;
    if (1 < (int)(*(uint *)(param_1 + 4) - 1)) {
      do {
        iVar16 = (iVar10 + -1) * iVar17 * 4;
        *(undefined4 *)(piVar13[2] + iVar10 * *piVar13 * 4) = *(undefined4 *)(iVar20 + iVar16);
        iVar8 = iVar10 * iVar17 * 4;
        iVar19 = iVar10 * *piVar13 * 4;
        *(float *)(piVar13[2] + iVar19) =
             *(float *)(piVar13[2] + iVar19) + *(float *)(iVar20 + iVar8);
        iVar19 = (iVar10 + 1) * iVar17 * 4;
        iVar4 = iVar10 * *piVar13 * 4;
        *(float *)(piVar13[2] + iVar4) =
             *(float *)(piVar13[2] + iVar4) + *(float *)(iVar20 + iVar19);
        iVar4 = iVar10 * *piVar13 * 4;
        *(float *)(piVar13[2] + iVar4) =
             *(float *)(piVar13[2] + iVar4) + *(float *)(iVar20 + iVar16 + 4);
        iVar16 = iVar10 * *piVar13 * 4;
        *(float *)(piVar13[2] + iVar16) =
             *(float *)(piVar13[2] + iVar16) + *(float *)(iVar20 + iVar8 + 4);
        iVar16 = iVar10 * *piVar13 * 4;
        *(float *)(piVar13[2] + iVar16) =
             *(float *)(piVar13[2] + iVar16) + *(float *)(iVar20 + iVar19 + 4);
        iVar16 = iVar10 * *piVar13 * 4;
        iVar10 = iVar10 + 1;
        *(float *)(piVar13[2] + iVar16) = *(float *)(piVar13[2] + iVar16) * 0.16666667;
        lVar7 = lVar7 + -1;
      } while (lVar7 != 0);
    }
    uVar1 = *(uint *)(param_1 + 4);
    iVar20 = *(int *)param_1;
    iVar10 = 1;
    iVar16 = uVar1 - 1;
    lVar7 = (ulonglong)uVar1 - 2;
    iVar17 = *(int *)(param_1 + 8);
    if (1 < iVar16) {
      do {
        iVar19 = iVar17 + iVar20 * iVar10 * 4;
        *(undefined4 *)(piVar13[2] + (iVar20 + iVar10 * *piVar13 + -1) * 4) =
             *(undefined4 *)(iVar19 + -8);
        iVar4 = iVar17 + iVar20 * (iVar10 + 1) * 4;
        iVar8 = (iVar20 + iVar10 * *piVar13 + -1) * 4;
        *(float *)(piVar13[2] + iVar8) = *(float *)(piVar13[2] + iVar8) + *(float *)(iVar4 + -8);
        iVar5 = iVar17 + iVar20 * (iVar10 + 2) * 4;
        iVar8 = (iVar20 + iVar10 * *piVar13 + -1) * 4;
        *(float *)(piVar13[2] + iVar8) = *(float *)(piVar13[2] + iVar8) + *(float *)(iVar5 + -8);
        iVar8 = (iVar20 + iVar10 * *piVar13 + -1) * 4;
        *(float *)(piVar13[2] + iVar8) = *(float *)(piVar13[2] + iVar8) + *(float *)(iVar19 + -4);
        iVar8 = (iVar20 + iVar10 * *piVar13 + -1) * 4;
        *(float *)(piVar13[2] + iVar8) = *(float *)(piVar13[2] + iVar8) + *(float *)(iVar4 + -4);
        iVar8 = (iVar20 + iVar10 * *piVar13 + -1) * 4;
        *(float *)(piVar13[2] + iVar8) = *(float *)(piVar13[2] + iVar8) + *(float *)(iVar5 + -4);
        iVar8 = (iVar20 + iVar10 * *piVar13 + -1) * 4;
        iVar10 = iVar10 + 1;
        *(float *)(piVar13[2] + iVar8) = *(float *)(piVar13[2] + iVar8) * 0.16666667;
        lVar7 = lVar7 + -1;
      } while (lVar7 != 0);
    }
    puVar3 = *(undefined4 **)(param_1 + 8);
    iVar20 = *(int *)param_1;
    iVar17 = *(int *)param_1;
    *(undefined4 *)piVar13[2] = *puVar3;
    iVar8 = iVar20 + -1;
    iVar19 = (uVar1 - 2) * iVar20;
    *(float *)piVar13[2] = *(float *)piVar13[2] + (float)puVar3[iVar20];
    iVar10 = iVar8 * 4;
    *(float *)piVar13[2] = *(float *)piVar13[2] + (float)puVar3[1];
    *(float *)piVar13[2] = *(float *)piVar13[2] + (float)puVar3[iVar20 + 1];
    *(float *)piVar13[2] = *(float *)piVar13[2] * 0.25;
    *(undefined4 *)(piVar13[2] + iVar10) = puVar3[iVar20 + -2];
    *(float *)(piVar13[2] + iVar10) =
         *(float *)(piVar13[2] + iVar10) + (float)puVar3[iVar17 + iVar20 + -2];
    *(float *)(piVar13[2] + iVar10) = *(float *)(piVar13[2] + iVar10) + (float)puVar3[iVar8];
    *(float *)(piVar13[2] + iVar10) =
         *(float *)(piVar13[2] + iVar10) + (float)puVar3[iVar8 + iVar17];
    *(float *)(piVar13[2] + iVar10) = *(float *)(piVar13[2] + iVar10) * 0.25;
    *(undefined4 *)(piVar13[2] + iVar16 * *piVar13 * 4) = puVar3[iVar19];
    iVar10 = iVar16 * iVar20;
    iVar17 = iVar16 * *piVar13 * 4;
    *(float *)(piVar13[2] + iVar17) = *(float *)(piVar13[2] + iVar17) + (float)puVar3[iVar10];
    iVar17 = iVar16 * *piVar13 * 4;
    *(float *)(piVar13[2] + iVar17) = *(float *)(piVar13[2] + iVar17) + (float)puVar3[iVar19 + 1];
    iVar17 = iVar16 * *piVar13 * 4;
    *(float *)(piVar13[2] + iVar17) = *(float *)(piVar13[2] + iVar17) + (float)puVar3[iVar10 + 1];
    iVar17 = iVar16 * *piVar13 * 4;
    *(float *)(piVar13[2] + iVar17) = *(float *)(piVar13[2] + iVar17) * 0.25;
    *(undefined4 *)(piVar13[2] + (iVar20 + iVar16 * *piVar13 + -1) * 4) = puVar3[iVar10 + -2];
    iVar17 = (iVar20 + iVar16 * *piVar13 + -1) * 4;
    *(float *)(piVar13[2] + iVar17) =
         *(float *)(piVar13[2] + iVar17) + (float)puVar3[iVar20 * uVar1 + -2];
    iVar17 = (iVar8 + iVar16 * *piVar13) * 4;
    *(float *)(piVar13[2] + iVar17) =
         *(float *)(piVar13[2] + iVar17) + (float)puVar3[iVar8 + iVar19];
    iVar17 = (iVar8 + iVar16 * *piVar13) * 4;
    *(float *)(piVar13[2] + iVar17) =
         *(float *)(piVar13[2] + iVar17) + (float)puVar3[iVar8 + iVar10];
    iVar20 = (iVar20 + iVar16 * *piVar13 + -1) * 4;
    *(float *)(piVar13[2] + iVar20) = *(float *)(piVar13[2] + iVar20) * 0.25;
  }
  return 1;
}


