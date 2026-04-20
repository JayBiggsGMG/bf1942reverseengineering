/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::IPIUnit::calculateStrengths
 * Entry: 0066b588
 * Naming: semantic
 */


/* dice::bf::ai::IPIUnit::calculateStrengths() */

void __thiscall dice::bf::ai::IPIUnit::calculateStrengths(IPIUnit *this)

{
  float fVar1;
  uint uVar2;
  int iVar3;
  bool bVar4;
  float fVar5;
  int iVar6;
  int iVar9;
  longlong lVar7;
  int iVar10;
  longlong lVar8;
  uint *puVar13;
  ulonglong uVar11;
  longlong lVar12;
  ulonglong uVar14;
  ulonglong uVar15;
  
  iVar9 = (**(code **)(**(int **)(*(int *)(this + 4) + 0x20) + 0x98))
                    (*(int **)(*(int *)(this + 4) + 0x20),3);
  lVar7 = (**(code **)(*IAISettings::instance + 0x30))();
  fVar1 = *(float *)(this + 0x10);
  fVar5 = 0.0;
  uVar2 = *(uint *)(iVar9 + 0xc);
  if ((0.0 <= fVar1) && (fVar5 = fVar1, 1.0 < fVar1)) {
    fVar5 = 1.0;
  }
  iVar10 = (int)lVar7;
  *(float *)(this + 0x10) = fVar5;
  uVar14 = 0;
  if (0 < iVar10) {
    if (8 < iVar10) {
      bVar4 = false;
      if ((-1 < iVar10) && (iVar10 < 0x7fffffff)) {
        bVar4 = true;
      }
      if (bVar4) {
        uVar15 = (ulonglong)(lVar7 + -1 << 0x20) >> 0x23;
        iVar6 = 0;
        uVar11 = (ulonglong)uVar2;
        if (0 < iVar10 + -8) {
          do {
            puVar13 = (uint *)uVar11;
            uVar14 = uVar14 + 8;
            *(float *)(*(int *)(this + 8) + iVar6) =
                 *(float *)(this + 0x10) *
                 (float)((double)CONCAT44(0x43300000,*puVar13 ^ 0x80000000) - 4503601774854144.0);
            *(float *)(*(int *)(this + 8) + iVar6 + 4) =
                 *(float *)(this + 0x10) *
                 (float)((double)CONCAT44(0x43300000,puVar13[1] ^ 0x80000000) - 4503601774854144.0);
            *(float *)(*(int *)(this + 8) + iVar6 + 8) =
                 *(float *)(this + 0x10) *
                 (float)((double)CONCAT44(0x43300000,puVar13[2] ^ 0x80000000) - 4503601774854144.0);
            *(float *)(*(int *)(this + 8) + iVar6 + 0xc) =
                 *(float *)(this + 0x10) *
                 (float)((double)CONCAT44(0x43300000,puVar13[3] ^ 0x80000000) - 4503601774854144.0);
            *(float *)(*(int *)(this + 8) + iVar6 + 0x10) =
                 *(float *)(this + 0x10) *
                 (float)((double)CONCAT44(0x43300000,puVar13[4] ^ 0x80000000) - 4503601774854144.0);
            *(float *)(*(int *)(this + 8) + iVar6 + 0x14) =
                 *(float *)(this + 0x10) *
                 (float)((double)CONCAT44(0x43300000,puVar13[5] ^ 0x80000000) - 4503601774854144.0);
            *(float *)(*(int *)(this + 8) + iVar6 + 0x18) =
                 *(float *)(this + 0x10) *
                 (float)((double)CONCAT44(0x43300000,puVar13[6] ^ 0x80000000) - 4503601774854144.0);
            uVar11 = uVar11 + 0x20;
            iVar3 = *(int *)(this + 8) + iVar6;
            iVar6 = iVar6 + 0x20;
            *(float *)(iVar3 + 0x1c) =
                 *(float *)(this + 0x10) *
                 (float)((double)CONCAT44(0x43300000,puVar13[7] ^ 0x80000000) - 4503601774854144.0);
            uVar15 = uVar15 - 1;
          } while (uVar15 != 0);
        }
      }
    }
    lVar7 = lVar7 - uVar14;
    lVar12 = (uVar14 & 0x3fffffff) * 4;
    lVar8 = (ulonglong)uVar2 + lVar12;
    if ((int)uVar14 < iVar10) {
      do {
        puVar13 = (uint *)lVar8;
        lVar8 = lVar8 + 4;
        *(float *)(*(int *)(this + 8) + (int)lVar12) =
             *(float *)(this + 0x10) *
             (float)((double)CONCAT44(0x43300000,*puVar13 ^ 0x80000000) - 4503601774854144.0);
        lVar12 = lVar12 + 4;
        lVar7 = lVar7 + -1;
      } while (lVar7 != 0);
    }
  }
  lVar7 = (**(code **)(*IAISettings::instance + 0x34))();
  iVar10 = (int)lVar7;
  uVar2 = *(uint *)(iVar9 + 0x10);
  uVar14 = 0;
  if (0 < iVar10) {
    if (8 < iVar10) {
      bVar4 = false;
      if ((-1 < iVar10) && (iVar10 < 0x7fffffff)) {
        bVar4 = true;
      }
      if (bVar4) {
        uVar15 = (ulonglong)(lVar7 + -1 << 0x20) >> 0x23;
        iVar9 = 0;
        uVar11 = (ulonglong)uVar2;
        if (0 < iVar10 + -8) {
          do {
            puVar13 = (uint *)uVar11;
            uVar14 = uVar14 + 8;
            *(float *)(*(int *)(this + 0xc) + iVar9) =
                 *(float *)(this + 0x10) *
                 (float)((double)CONCAT44(0x43300000,*puVar13 ^ 0x80000000) - 4503601774854144.0);
            *(float *)(*(int *)(this + 0xc) + iVar9 + 4) =
                 *(float *)(this + 0x10) *
                 (float)((double)CONCAT44(0x43300000,puVar13[1] ^ 0x80000000) - 4503601774854144.0);
            *(float *)(*(int *)(this + 0xc) + iVar9 + 8) =
                 *(float *)(this + 0x10) *
                 (float)((double)CONCAT44(0x43300000,puVar13[2] ^ 0x80000000) - 4503601774854144.0);
            *(float *)(*(int *)(this + 0xc) + iVar9 + 0xc) =
                 *(float *)(this + 0x10) *
                 (float)((double)CONCAT44(0x43300000,puVar13[3] ^ 0x80000000) - 4503601774854144.0);
            *(float *)(*(int *)(this + 0xc) + iVar9 + 0x10) =
                 *(float *)(this + 0x10) *
                 (float)((double)CONCAT44(0x43300000,puVar13[4] ^ 0x80000000) - 4503601774854144.0);
            *(float *)(*(int *)(this + 0xc) + iVar9 + 0x14) =
                 *(float *)(this + 0x10) *
                 (float)((double)CONCAT44(0x43300000,puVar13[5] ^ 0x80000000) - 4503601774854144.0);
            *(float *)(*(int *)(this + 0xc) + iVar9 + 0x18) =
                 *(float *)(this + 0x10) *
                 (float)((double)CONCAT44(0x43300000,puVar13[6] ^ 0x80000000) - 4503601774854144.0);
            uVar11 = uVar11 + 0x20;
            iVar6 = *(int *)(this + 0xc) + iVar9;
            iVar9 = iVar9 + 0x20;
            *(float *)(iVar6 + 0x1c) =
                 *(float *)(this + 0x10) *
                 (float)((double)CONCAT44(0x43300000,puVar13[7] ^ 0x80000000) - 4503601774854144.0);
            uVar15 = uVar15 - 1;
          } while (uVar15 != 0);
        }
      }
    }
    lVar7 = lVar7 - uVar14;
    lVar12 = (uVar14 & 0x3fffffff) * 4;
    lVar8 = (ulonglong)uVar2 + lVar12;
    if ((int)uVar14 < iVar10) {
      do {
        puVar13 = (uint *)lVar8;
        lVar8 = lVar8 + 4;
        *(float *)(*(int *)(this + 0xc) + (int)lVar12) =
             *(float *)(this + 0x10) *
             (float)((double)CONCAT44(0x43300000,*puVar13 ^ 0x80000000) - 4503601774854144.0);
        lVar12 = lVar12 + 4;
        lVar7 = lVar7 + -1;
      } while (lVar7 != 0);
    }
  }
  return;
}


