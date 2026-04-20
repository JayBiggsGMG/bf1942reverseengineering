/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BotMain::soundPerceptionCalculation
 * Entry: 006fcb4c
 * Naming: semantic
 */


/* dice::bf::ai::BotMain::soundPerceptionCalculation(unsigned int, dice::bf::ai::Information*) */

void __thiscall
dice::bf::ai::BotMain::soundPerceptionCalculation(BotMain *this,uint param_1,Information *param_2)

{
  uint *puVar1;
  int iVar3;
  AIObjectMobile *pAVar4;
  float *pfVar5;
  float *pfVar6;
  int *piVar7;
  uint uVar8;
  longlong lVar2;
  int iVar9;
  ulonglong uVar10;
  longlong lVar11;
  ulonglong uVar12;
  int *piVar13;
  int *piVar14;
  double dVar15;
  double dVar16;
  double dVar17;
  double dVar18;
  double dVar19;
  double dVar20;
  
  lVar2 = (longlong)(int)param_2;
  iVar3 = FUN_007a44c8(this,param_1);
  iVar9 = (int)lVar2;
  if (lVar2 == -0x24) {
    piVar13 = (int *)0x0;
    piVar14 = (int *)0x0;
  }
  else {
    piVar13 = *(int **)(iVar9 + 0x2c);
    piVar14 = *(int **)(iVar9 + 0x34);
  }
  uVar8 = *(uint *)(iVar3 + 0xa0);
  if (((uVar8 & 0xffff) == 0) ||
     (puVar1 = (uint *)(*informationManager + ((uVar8 & 0xffff) - 1) * 8),
     uVar8 >> 0x10 != (uint)*(ushort *)(puVar1 + 1))) {
    uVar12 = 0;
  }
  else {
    uVar12 = (ulonglong)*puVar1;
  }
  if (uVar12 == 0xffffffffffffffdc) {
    piVar7 = (int *)0x0;
  }
  else {
    piVar7 = (int *)((int *)uVar12)[0xb];
  }
  if (piVar7 == (int *)0x0) {
    dVar16 = 0.15000000596046448;
    dVar17 = 0.009999999776482582;
    dVar15 = 0.0;
  }
  else {
    pAVar4 = (AIObjectMobile *)
             (**(code **)(**(int **)(piVar7[1] + 0x20) + 0x98))(*(int **)(piVar7[1] + 0x20),2);
    dVar16 = (double)AIObjectMobile::getHearingProbabilityMax(pAVar4);
    pAVar4 = (AIObjectMobile *)
             (**(code **)(**(int **)(piVar7[1] + 0x20) + 0x98))(*(int **)(piVar7[1] + 0x20),2);
    dVar17 = (double)AIObjectMobile::getHearingProbabilityMin(pAVar4);
    iVar3 = (**(code **)(**(int **)(piVar7[1] + 0x20) + 0x98))(*(int **)(piVar7[1] + 0x20),2);
    dVar20 = (double)*(float *)(*(int *)(iVar3 + 0x14) + 8);
    dVar18 = (double)(**(code **)(*piVar7 + 0x1c))(piVar7);
    dVar15 = 1.0;
    if (1.0 < (double)(float)(dVar18 / dVar20)) {
      dVar15 = (double)(float)(dVar18 / dVar20);
    }
  }
  pfVar5 = (float *)(**(code **)(*(int *)uVar12 + 0x1c))(uVar12);
  pfVar6 = (float *)(**(code **)(**(int **)(iVar9 + 0x20) + 0x1c))();
  dVar18 = (double)_sqrt((double)((pfVar5[2] - pfVar6[2]) * (pfVar5[2] - pfVar6[2]) +
                                 (*pfVar5 - *pfVar6) * (*pfVar5 - *pfVar6) +
                                 (pfVar5[1] - pfVar6[1]) * (pfVar5[1] - pfVar6[1])));
  dVar18 = (double)(float)dVar18;
  if ((piVar14 != (int *)0x0) &&
     (piVar7 = (int *)(**(code **)(*piVar14 + 0x28))(piVar14), piVar14 = IAITimer::instance,
     piVar7 != (int *)0x0)) {
    dVar20 = (double)(**(code **)(*piVar7 + 0x6c))();
    dVar19 = (double)(**(code **)(*piVar14 + 8))(piVar14);
    if (((float)(dVar19 - dVar20) < 3.0) && (dVar18 <= (double)*(float *)(piVar7[3] + 0x24))) {
      dVar20 = (double)(float)(dVar18 / (double)*(float *)(piVar7[3] + 0x24));
      uVar12 = ((ulonglong)DAT_00a98878 & 0xffff) * 0x5e30;
      uVar8 = ((int)uVar12 >> 0x10) + ((int)DAT_00a98878 >> 0x10) * 0x5e30;
      lVar2 = (uVar12 & 0xffff) + ((ulonglong)uVar8 & 0x7fff) * 0x10000 +
              (longlong)((int)uVar8 >> 0xf);
      uVar12 = lVar2 - 0x7fffffff;
      if ((longlong)uVar12 < 0) {
        uVar12 = lVar2 - 0x100000000;
      }
      uVar10 = (uVar12 & 0xffff) * 0x661f;
      uVar8 = ((int)uVar10 >> 0x10) + ((int)uVar12 >> 0x10) * 0x661f;
      lVar2 = (uVar10 & 0xffff) + ((ulonglong)uVar8 & 0x7fff) * 0x10000 +
              (longlong)((int)uVar8 >> 0xf);
      lVar11 = lVar2 + -0x7fffffff;
      if (lVar11 < 0) {
        lVar11 = lVar2 + -0x100000000;
      }
      DAT_00a98878 = (uint)lVar11;
      if ((double)(float)(dVar17 * (double)(float)(1.0 - dVar20) + (double)(float)(dVar16 * dVar20))
          * (1.0 - dVar15) <
          (double)((float)((double)CONCAT44(0x43300000,
                                            ((int)DAT_00a98878 >> 7 | 1U) + 1 ^ 0x80000000) -
                          4503601774854144.0) / 16777216.0)) {
        uVar8 = 1;
        goto LAB_006fd028;
      }
    }
  }
  if (piVar13 != (int *)0x0) {
    if ((((*(uint *)(iVar9 + 4) & 0x400000) != 0) &&
        (iVar9 = (**(code **)(**(int **)(iVar9 + 0x20) + 0xa0))(), iVar9 < 4)) && (1 < iVar9)) {
      uVar8 = 0;
      goto LAB_006fd028;
    }
    dVar20 = (double)(**(code **)(*piVar13 + 0x24))(piVar13);
    if (dVar18 <= dVar20) {
      pAVar4 = (AIObjectMobile *)
               (**(code **)(**(int **)(piVar13[1] + 0x20) + 0x98))(*(int **)(piVar13[1] + 0x20),2);
      dVar20 = (double)AIObjectMobile::getSoundSphereRadiusMax(pAVar4);
      uVar12 = ((ulonglong)DAT_00a98878 & 0xffff) * 0x5e30;
      uVar8 = ((int)uVar12 >> 0x10) + ((int)DAT_00a98878 >> 0x10) * 0x5e30;
      lVar2 = (uVar12 & 0xffff) + ((ulonglong)uVar8 & 0x7fff) * 0x10000 +
              (longlong)((int)uVar8 >> 0xf);
      uVar12 = lVar2 - 0x7fffffff;
      if ((longlong)uVar12 < 0) {
        uVar12 = lVar2 - 0x100000000;
      }
      uVar10 = (uVar12 & 0xffff) * 0x661f;
      uVar8 = ((int)uVar10 >> 0x10) + ((int)uVar12 >> 0x10) * 0x661f;
      lVar2 = (uVar10 & 0xffff) + ((ulonglong)uVar8 & 0x7fff) * 0x10000 +
              (longlong)((int)uVar8 >> 0xf);
      lVar11 = lVar2 + -0x7fffffff;
      if (lVar11 < 0) {
        lVar11 = lVar2 + -0x100000000;
      }
      DAT_00a98878 = (uint)lVar11;
      uVar8 = ((uint)(byte)(((double)(float)(dVar17 * (double)(float)(1.0 - (double)(float)(dVar18 /
                                                                                           dVar20))
                                            + (double)(float)(dVar16 * (double)(float)(dVar18 / 
                                                  dVar20))) * (1.0 - dVar15) <
                            (double)((float)((double)CONCAT44(0x43300000,
                                                              ((int)DAT_00a98878 >> 7 | 1U) + 1 ^
                                                              0x80000000) - 4503601774854144.0) /
                                    16777216.0)) << 3) << 0x1c) >> 0x1f;
      goto LAB_006fd028;
    }
  }
  uVar8 = 0;
LAB_006fd028:
  FUN_007a4514(uVar8);
  return;
}


