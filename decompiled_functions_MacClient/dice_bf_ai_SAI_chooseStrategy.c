/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::SAI::chooseStrategy
 * Entry: 00623d44
 * Naming: semantic
 */


/* dice::bf::ai::SAI::chooseStrategy() */

void dice::bf::ai::SAI::chooseStrategy(void)

{
  float fVar1;
  int iVar2;
  float fVar3;
  bool bVar4;
  float *pfVar5;
  int iVar7;
  longlong lVar6;
  SAI *this;
  StrategyManager *pSVar10;
  ulonglong uVar8;
  uint uVar11;
  longlong lVar9;
  ulonglong uVar12;
  undefined4 *puVar13;
  double dVar14;
  double dVar15;
  double dVar16;
  double dVar17;
  double dVar18;
  float *local_50 [2];
  undefined4 local_48;
  uint uStack_44;
  
  this = (SAI *)FUN_007a44cc();
  bVar4 = false;
  dVar18 = 0.0;
  pSVar10 = (StrategyManager *)StrategyManager::getInstance();
  StrategyManager::isDebugEnabled(pSVar10);
  pSVar10 = (StrategyManager *)StrategyManager::getInstance();
  uVar8 = StrategyManager::getForcedStrategy(pSVar10,*(int *)(this + 0x1fc));
  if (uVar8 == 0) {
    dVar15 = 0.0;
    dVar16 = 0.83;
    dVar17 = 1.2;
    pfVar5 = *(float **)(this + 0x114);
    while (local_50[0] = pfVar5,
          pfVar5 != (float *)(*(int *)(this + 0x114) + *(int *)(this + 0x118) * 0x14)) {
      iVar7 = *(int *)(this + 4) + *(int *)(*(int *)(this + 4) + 0x40) * 4;
      dVar14 = (double)Strategy::calculatePrerequisite
                                 ((Strategy *)pfVar5[4],*(float **)(iVar7 + 0x2c),
                                  *(float **)(iVar7 + 0x34),
                                  *(Strategy **)(*(int *)(this + 0x120) + 0x10),
                                  *(int *)(this + 0x1fc));
      pfVar5[1] = (float)dVar14;
      if ((double)local_50[0][1] < dVar15) {
        local_50[0][1] = (float)dVar15;
      }
      if (dVar15 == (double)local_50[0][1]) {
        dVar14 = dVar15;
        if (dVar15 == (double)*local_50[0]) {
          dVar14 = 1.0;
        }
      }
      else {
        dVar14 = (double)(float)((double)*local_50[0] / (double)local_50[0][1]);
      }
      if ((dVar14 <= dVar16) || (dVar17 <= dVar14)) {
        bVar4 = true;
      }
      pfVar5 = local_50[0] + 5;
    }
    if (!bVar4) {
      iVar7 = *(int *)(this + 0x120);
      local_48 = 0x43300000;
      uStack_44 = *(uint *)(iVar7 + 0xc) ^ 0x80000000;
      dVar15 = (double)_pow(0.5,(double)(float)((double)CONCAT44(0x43300000,uStack_44) -
                                               4503601774854144.0));
      iVar2 = *(int *)(this + 0x120);
      dVar16 = (double)(*(float *)(*(int *)(iVar7 + 0x10) + 0x20) *
                       ((0.5 - (float)dVar15) / 0.5 + 1.0));
      dVar15 = (double)(**(code **)(*IAITimer::instance + 8))();
      if ((double)(float)(dVar15 - (double)*(float *)(iVar2 + 8)) < dVar16) goto LAB_00624130;
      *(int *)(*(int *)(this + 0x120) + 0xc) = *(int *)(*(int *)(this + 0x120) + 0xc) + 1;
    }
    for (puVar13 = *(undefined4 **)(this + 0x114);
        puVar13 != (undefined4 *)(*(int *)(this + 0x114) + *(int *)(this + 0x118) * 0x14);
        puVar13 = puVar13 + 5) {
      *puVar13 = puVar13[1];
      dVar15 = 0.0;
      if (0.0 < (double)(float)puVar13[1]) {
        dVar15 = (double)(float)puVar13[1];
      }
      dVar18 = (double)(float)(dVar18 + dVar15);
    }
    uVar8 = ((ulonglong)ref2::Rand & 0xffff) * 0x5e30;
    uVar11 = ((int)uVar8 >> 0x10) + ((int)ref2::Rand >> 0x10) * 0x5e30;
    lVar9 = (uVar8 & 0xffff) + ((ulonglong)uVar11 & 0x7fff) * 0x10000 +
            (longlong)((int)uVar11 >> 0xf);
    uVar8 = lVar9 - 0x7fffffff;
    if ((longlong)uVar8 < 0) {
      uVar8 = lVar9 - 0x100000000;
    }
    uVar12 = (uVar8 & 0xffff) * 0x661f;
    uVar11 = ((int)uVar12 >> 0x10) + ((int)uVar8 >> 0x10) * 0x661f;
    lVar9 = (uVar12 & 0xffff) + ((ulonglong)uVar11 & 0x7fff) * 0x10000 +
            (longlong)((int)uVar11 >> 0xf);
    lVar6 = lVar9 + -0x7fffffff;
    if (lVar6 < 0) {
      lVar6 = lVar9 + -0x100000000;
    }
    ref2::Rand = (uint)lVar6;
    local_50[0] = *(float **)(this + 0x114);
    uStack_44 = ((int)ref2::Rand >> 7 | 1U) + 1 ^ 0x80000000;
    local_48 = 0x43300000;
    fVar1 = (float)(dVar18 * (double)((float)((double)CONCAT44(0x43300000,uStack_44) -
                                             4503601774854144.0) / 16777216.0));
    for (; pfVar5 = (float *)(*(int *)(this + 0x114) + *(int *)(this + 0x118) * 0x14),
        local_50[0] != pfVar5; local_50[0] = local_50[0] + 5) {
      fVar3 = 0.0;
      if (0.0 < *local_50[0]) {
        fVar3 = *local_50[0];
      }
      fVar1 = fVar1 - fVar3;
      if (fVar1 <= 0.0) break;
    }
    if (local_50[0] == pfVar5) {
      local_50[0] = local_50[0] + -5;
    }
    changeStrategy(this,(__wrap_iterator *)local_50);
  }
  else {
    iVar7 = *(int *)(this + 4) + *(int *)(*(int *)(this + 4) + 0x40) * 4;
    Strategy::calculatePrerequisite
              ((Strategy *)uVar8,*(float **)(iVar7 + 0x2c),*(float **)(iVar7 + 0x34),
               *(Strategy **)(*(int *)(this + 0x120) + 0x10),*(int *)(this + 0x1fc));
    for (local_50[0] = *(float **)(this + 0x114);
        local_50[0] != (float *)(*(int *)(this + 0x114) + *(int *)(this + 0x118) * 0x14);
        local_50[0] = local_50[0] + 5) {
      if ((ulonglong)(uint)local_50[0][4] == (uVar8 & 0xffffffff)) {
        changeStrategy(this,(__wrap_iterator *)local_50);
      }
    }
  }
LAB_00624130:
  FUN_007a4518();
  return;
}


