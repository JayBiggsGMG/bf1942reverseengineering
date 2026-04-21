/*
 * Program: Battlefield 1942
 * Function: dice::ref2::OverTimeVec4Distribution::setValue
 * Entry: 00813810
 * Naming: semantic
 */


/* dice::ref2::OverTimeVec4Distribution::setValue(int, dice::ref2::Vec4) */

void dice::ref2::OverTimeVec4Distribution::setValue
               (longlong param_1,uint param_2,undefined4 param_3,undefined4 param_4,
               undefined4 param_5,undefined4 param_6)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  bool bVar7;
  uint uVar9;
  longlong lVar8;
  uint uVar10;
  longlong lVar11;
  ulonglong uVar12;
  int iVar13;
  ulonglong uVar14;
  ulonglong uVar16;
  int iVar17;
  int iVar18;
  ulonglong uVar19;
  int iVar15;
  
  iVar15 = param_2 * 4;
  iVar2 = (int)param_1;
  *(undefined4 *)(iVar2 + iVar15 + 4) = param_3;
  iVar13 = ((int)param_2 >> 5) * 4;
  uVar1 = 1 << (param_2 & 0x1f);
  *(uint *)(iVar2 + iVar13 + 0x198) = *(uint *)(iVar2 + iVar13 + 0x198) | uVar1;
  uVar12 = 0;
  while (uVar14 = uVar12, iVar17 = (int)uVar14, iVar17 < 100) {
    uVar12 = uVar14 + 1;
    lVar8 = 0x65 - uVar12;
    if ((int)uVar12 < 0x65) {
      do {
        if ((1 << ((uint)uVar12 & 0x1f) & *(uint *)(iVar2 + ((int)(uint)uVar12 >> 5) * 4 + 0x198))
            != 0) break;
        uVar12 = uVar12 + 1;
        lVar8 = lVar8 + -1;
      } while (lVar8 != 0);
    }
    if (((int)uVar12 == 0x65) &&
       (uVar12 = uVar12 - 1,
       (1 << ((uint)uVar12 & 0x1f) & *(uint *)(iVar2 + ((int)(uint)uVar12 >> 5) * 4 + 0x198)) == 0))
    {
      *(undefined4 *)(iVar2 + (int)((uVar12 & 0xffffffff) << 2) + 4) =
           *(undefined4 *)(iVar2 + (int)((uVar14 & 0xffffffff) << 2) + 4);
    }
    iVar18 = (int)uVar12;
    if (iVar17 <= iVar18) {
      uVar10 = iVar18 - iVar17;
      uVar16 = uVar14;
      if (8 < (int)(uVar10 + 1)) {
        bVar7 = false;
        if ((iVar18 < 0x7fffffff) && (iVar17 < 0x7fffffff)) {
          bVar7 = true;
        }
        if (bVar7) {
          uVar19 = (uVar12 - uVar14 << 0x20) >> 0x23;
          lVar11 = param_1 + (uVar14 & 0x3fffffff) * 4;
          iVar6 = iVar2 + iVar18 * 4;
          uVar9 = uVar10 ^ 0x80000000;
          lVar8 = lVar11;
          if (iVar17 <= iVar18 + -8) {
            do {
              iVar4 = (int)uVar16;
              iVar3 = (int)lVar11;
              iVar5 = (int)lVar8;
              *(float *)(iVar5 + 4) =
                   (*(float *)(iVar3 + 4) *
                    (float)((double)CONCAT44(0x43300000,iVar18 - iVar4 ^ 0x80000000) -
                           4503601774854144.0) +
                   *(float *)(iVar6 + 4) *
                   (float)((double)CONCAT44(0x43300000,iVar4 - iVar17 ^ 0x80000000) -
                          4503601774854144.0)) /
                   (float)((double)CONCAT44(0x43300000,uVar9) - 4503601774854144.0);
              *(float *)(iVar5 + 8) =
                   (*(float *)(iVar3 + 4) *
                    (float)((double)CONCAT44(0x43300000,iVar18 - (iVar4 + 1) ^ 0x80000000) -
                           4503601774854144.0) +
                   *(float *)(iVar6 + 4) *
                   (float)((double)CONCAT44(0x43300000,(iVar4 + 1) - iVar17 ^ 0x80000000) -
                          4503601774854144.0)) /
                   (float)((double)CONCAT44(0x43300000,uVar9) - 4503601774854144.0);
              *(float *)(iVar5 + 0xc) =
                   (*(float *)(iVar3 + 4) *
                    (float)((double)CONCAT44(0x43300000,iVar18 - (iVar4 + 2) ^ 0x80000000) -
                           4503601774854144.0) +
                   *(float *)(iVar6 + 4) *
                   (float)((double)CONCAT44(0x43300000,(iVar4 + 2) - iVar17 ^ 0x80000000) -
                          4503601774854144.0)) /
                   (float)((double)CONCAT44(0x43300000,uVar9) - 4503601774854144.0);
              *(float *)(iVar5 + 0x10) =
                   (*(float *)(iVar3 + 4) *
                    (float)((double)CONCAT44(0x43300000,iVar18 - (iVar4 + 3) ^ 0x80000000) -
                           4503601774854144.0) +
                   *(float *)(iVar6 + 4) *
                   (float)((double)CONCAT44(0x43300000,(iVar4 + 3) - iVar17 ^ 0x80000000) -
                          4503601774854144.0)) /
                   (float)((double)CONCAT44(0x43300000,uVar9) - 4503601774854144.0);
              *(float *)(iVar5 + 0x14) =
                   (*(float *)(iVar3 + 4) *
                    (float)((double)CONCAT44(0x43300000,iVar18 - (iVar4 + 4) ^ 0x80000000) -
                           4503601774854144.0) +
                   *(float *)(iVar6 + 4) *
                   (float)((double)CONCAT44(0x43300000,(iVar4 + 4) - iVar17 ^ 0x80000000) -
                          4503601774854144.0)) /
                   (float)((double)CONCAT44(0x43300000,uVar9) - 4503601774854144.0);
              *(float *)(iVar5 + 0x18) =
                   (*(float *)(iVar3 + 4) *
                    (float)((double)CONCAT44(0x43300000,iVar18 - (iVar4 + 5) ^ 0x80000000) -
                           4503601774854144.0) +
                   *(float *)(iVar6 + 4) *
                   (float)((double)CONCAT44(0x43300000,(iVar4 + 5) - iVar17 ^ 0x80000000) -
                          4503601774854144.0)) /
                   (float)((double)CONCAT44(0x43300000,uVar9) - 4503601774854144.0);
              uVar16 = uVar16 + 8;
              *(float *)(iVar5 + 0x1c) =
                   (*(float *)(iVar3 + 4) *
                    (float)((double)CONCAT44(0x43300000,iVar18 - (iVar4 + 6) ^ 0x80000000) -
                           4503601774854144.0) +
                   *(float *)(iVar6 + 4) *
                   (float)((double)CONCAT44(0x43300000,(iVar4 + 6) - iVar17 ^ 0x80000000) -
                          4503601774854144.0)) /
                   (float)((double)CONCAT44(0x43300000,uVar9) - 4503601774854144.0);
              lVar8 = lVar8 + 0x20;
              *(float *)lVar8 =
                   (*(float *)(iVar3 + 4) *
                    (float)((double)CONCAT44(0x43300000,iVar18 - (iVar4 + 7) ^ 0x80000000) -
                           4503601774854144.0) +
                   *(float *)(iVar6 + 4) *
                   (float)((double)CONCAT44(0x43300000,(iVar4 + 7) - iVar17 ^ 0x80000000) -
                          4503601774854144.0)) /
                   (float)((double)CONCAT44(0x43300000,uVar9) - 4503601774854144.0);
              uVar19 = uVar19 - 1;
            } while (uVar19 != 0);
          }
        }
      }
      lVar11 = (uVar12 + 1) - uVar16;
      lVar8 = param_1 + (uVar16 & 0x3fffffff) * 4;
      if ((int)uVar16 <= iVar18) {
        do {
          iVar6 = (int)uVar16;
          uVar16 = uVar16 + 1;
          lVar8 = lVar8 + 4;
          *(float *)lVar8 =
               (*(float *)(iVar2 + (int)((uVar14 & 0xffffffff) << 2) + 4) *
                (float)((double)CONCAT44(0x43300000,iVar18 - iVar6 ^ 0x80000000) -
                       4503601774854144.0) +
               *(float *)(iVar2 + (int)((uVar12 & 0xffffffff) << 2) + 4) *
               (float)((double)CONCAT44(0x43300000,iVar6 - iVar17 ^ 0x80000000) - 4503601774854144.0
                      )) /
               (float)((double)CONCAT44(0x43300000,uVar10 ^ 0x80000000) - 4503601774854144.0);
          lVar11 = lVar11 + -1;
        } while (lVar11 != 0);
      }
    }
  }
  *(undefined4 *)(iVar2 + iVar15 + 0x1ac) = param_4;
  *(uint *)(iVar2 + iVar13 + 0x340) = *(uint *)(iVar2 + iVar13 + 0x340) | uVar1;
  uVar12 = 0;
  while (uVar14 = uVar12, iVar17 = (int)uVar14, iVar17 < 100) {
    uVar12 = uVar14 + 1;
    lVar8 = 0x65 - uVar12;
    if ((int)uVar12 < 0x65) {
      do {
        if ((1 << ((uint)uVar12 & 0x1f) & *(uint *)(iVar2 + ((int)(uint)uVar12 >> 5) * 4 + 0x340))
            != 0) break;
        uVar12 = uVar12 + 1;
        lVar8 = lVar8 + -1;
      } while (lVar8 != 0);
    }
    if (((int)uVar12 == 0x65) &&
       (uVar12 = uVar12 - 1,
       (1 << ((uint)uVar12 & 0x1f) & *(uint *)(iVar2 + ((int)(uint)uVar12 >> 5) * 4 + 0x340)) == 0))
    {
      *(undefined4 *)(iVar2 + (int)((uVar12 & 0xffffffff) << 2) + 0x1ac) =
           *(undefined4 *)(iVar2 + (int)((uVar14 & 0xffffffff) << 2) + 0x1ac);
    }
    iVar18 = (int)uVar12;
    if (iVar17 <= iVar18) {
      uVar10 = iVar18 - iVar17;
      uVar16 = uVar14;
      if (8 < (int)(uVar10 + 1)) {
        bVar7 = false;
        if ((iVar18 < 0x7fffffff) && (iVar17 < 0x7fffffff)) {
          bVar7 = true;
        }
        if (bVar7) {
          uVar19 = (uVar12 - uVar14 << 0x20) >> 0x23;
          lVar11 = param_1 + (uVar14 & 0x3fffffff) * 4;
          iVar6 = iVar2 + iVar18 * 4;
          uVar9 = uVar10 ^ 0x80000000;
          lVar8 = lVar11;
          if (iVar17 <= iVar18 + -8) {
            do {
              iVar4 = (int)uVar16;
              iVar3 = (int)lVar11;
              iVar5 = (int)lVar8;
              *(float *)(iVar5 + 0x1ac) =
                   (*(float *)(iVar3 + 0x1ac) *
                    (float)((double)CONCAT44(0x43300000,iVar18 - iVar4 ^ 0x80000000) -
                           4503601774854144.0) +
                   *(float *)(iVar6 + 0x1ac) *
                   (float)((double)CONCAT44(0x43300000,iVar4 - iVar17 ^ 0x80000000) -
                          4503601774854144.0)) /
                   (float)((double)CONCAT44(0x43300000,uVar9) - 4503601774854144.0);
              *(float *)(iVar5 + 0x1b0) =
                   (*(float *)(iVar3 + 0x1ac) *
                    (float)((double)CONCAT44(0x43300000,iVar18 - (iVar4 + 1) ^ 0x80000000) -
                           4503601774854144.0) +
                   *(float *)(iVar6 + 0x1ac) *
                   (float)((double)CONCAT44(0x43300000,(iVar4 + 1) - iVar17 ^ 0x80000000) -
                          4503601774854144.0)) /
                   (float)((double)CONCAT44(0x43300000,uVar9) - 4503601774854144.0);
              *(float *)(iVar5 + 0x1b4) =
                   (*(float *)(iVar3 + 0x1ac) *
                    (float)((double)CONCAT44(0x43300000,iVar18 - (iVar4 + 2) ^ 0x80000000) -
                           4503601774854144.0) +
                   *(float *)(iVar6 + 0x1ac) *
                   (float)((double)CONCAT44(0x43300000,(iVar4 + 2) - iVar17 ^ 0x80000000) -
                          4503601774854144.0)) /
                   (float)((double)CONCAT44(0x43300000,uVar9) - 4503601774854144.0);
              *(float *)(iVar5 + 0x1b8) =
                   (*(float *)(iVar3 + 0x1ac) *
                    (float)((double)CONCAT44(0x43300000,iVar18 - (iVar4 + 3) ^ 0x80000000) -
                           4503601774854144.0) +
                   *(float *)(iVar6 + 0x1ac) *
                   (float)((double)CONCAT44(0x43300000,(iVar4 + 3) - iVar17 ^ 0x80000000) -
                          4503601774854144.0)) /
                   (float)((double)CONCAT44(0x43300000,uVar9) - 4503601774854144.0);
              *(float *)(iVar5 + 0x1bc) =
                   (*(float *)(iVar3 + 0x1ac) *
                    (float)((double)CONCAT44(0x43300000,iVar18 - (iVar4 + 4) ^ 0x80000000) -
                           4503601774854144.0) +
                   *(float *)(iVar6 + 0x1ac) *
                   (float)((double)CONCAT44(0x43300000,(iVar4 + 4) - iVar17 ^ 0x80000000) -
                          4503601774854144.0)) /
                   (float)((double)CONCAT44(0x43300000,uVar9) - 4503601774854144.0);
              *(float *)(iVar5 + 0x1c0) =
                   (*(float *)(iVar3 + 0x1ac) *
                    (float)((double)CONCAT44(0x43300000,iVar18 - (iVar4 + 5) ^ 0x80000000) -
                           4503601774854144.0) +
                   *(float *)(iVar6 + 0x1ac) *
                   (float)((double)CONCAT44(0x43300000,(iVar4 + 5) - iVar17 ^ 0x80000000) -
                          4503601774854144.0)) /
                   (float)((double)CONCAT44(0x43300000,uVar9) - 4503601774854144.0);
              uVar16 = uVar16 + 8;
              *(float *)(iVar5 + 0x1c4) =
                   (*(float *)(iVar3 + 0x1ac) *
                    (float)((double)CONCAT44(0x43300000,iVar18 - (iVar4 + 6) ^ 0x80000000) -
                           4503601774854144.0) +
                   *(float *)(iVar6 + 0x1ac) *
                   (float)((double)CONCAT44(0x43300000,(iVar4 + 6) - iVar17 ^ 0x80000000) -
                          4503601774854144.0)) /
                   (float)((double)CONCAT44(0x43300000,uVar9) - 4503601774854144.0);
              *(float *)(iVar5 + 0x1c8) =
                   (*(float *)(iVar3 + 0x1ac) *
                    (float)((double)CONCAT44(0x43300000,iVar18 - (iVar4 + 7) ^ 0x80000000) -
                           4503601774854144.0) +
                   *(float *)(iVar6 + 0x1ac) *
                   (float)((double)CONCAT44(0x43300000,(iVar4 + 7) - iVar17 ^ 0x80000000) -
                          4503601774854144.0)) /
                   (float)((double)CONCAT44(0x43300000,uVar9) - 4503601774854144.0);
              lVar8 = lVar8 + 0x20;
              uVar19 = uVar19 - 1;
            } while (uVar19 != 0);
          }
        }
      }
      lVar8 = (uVar12 + 1) - uVar16;
      lVar11 = param_1 + (uVar16 & 0x3fffffff) * 4;
      if ((int)uVar16 <= iVar18) {
        do {
          iVar6 = (int)uVar16;
          uVar16 = uVar16 + 1;
          *(float *)((int)lVar11 + 0x1ac) =
               (*(float *)(iVar2 + (int)((uVar14 & 0xffffffff) << 2) + 0x1ac) *
                (float)((double)CONCAT44(0x43300000,iVar18 - iVar6 ^ 0x80000000) -
                       4503601774854144.0) +
               *(float *)(iVar2 + (int)((uVar12 & 0xffffffff) << 2) + 0x1ac) *
               (float)((double)CONCAT44(0x43300000,iVar6 - iVar17 ^ 0x80000000) - 4503601774854144.0
                      )) /
               (float)((double)CONCAT44(0x43300000,uVar10 ^ 0x80000000) - 4503601774854144.0);
          lVar11 = lVar11 + 4;
          lVar8 = lVar8 + -1;
        } while (lVar8 != 0);
      }
    }
  }
  *(undefined4 *)(iVar2 + iVar15 + 0x354) = param_5;
  *(uint *)(iVar2 + iVar13 + 0x4e8) = *(uint *)(iVar2 + iVar13 + 0x4e8) | uVar1;
  uVar12 = 0;
  while (uVar14 = uVar12, iVar17 = (int)uVar14, iVar17 < 100) {
    uVar12 = uVar14 + 1;
    lVar8 = 0x65 - uVar12;
    if ((int)uVar12 < 0x65) {
      do {
        if ((1 << ((uint)uVar12 & 0x1f) & *(uint *)(iVar2 + ((int)(uint)uVar12 >> 5) * 4 + 0x4e8))
            != 0) break;
        uVar12 = uVar12 + 1;
        lVar8 = lVar8 + -1;
      } while (lVar8 != 0);
    }
    if (((int)uVar12 == 0x65) &&
       (uVar12 = uVar12 - 1,
       (1 << ((uint)uVar12 & 0x1f) & *(uint *)(iVar2 + ((int)(uint)uVar12 >> 5) * 4 + 0x4e8)) == 0))
    {
      *(undefined4 *)(iVar2 + (int)((uVar12 & 0xffffffff) << 2) + 0x354) =
           *(undefined4 *)(iVar2 + (int)((uVar14 & 0xffffffff) << 2) + 0x354);
    }
    iVar18 = (int)uVar12;
    if (iVar17 <= iVar18) {
      uVar10 = iVar18 - iVar17;
      uVar16 = uVar14;
      if (8 < (int)(uVar10 + 1)) {
        bVar7 = false;
        if ((iVar18 < 0x7fffffff) && (iVar17 < 0x7fffffff)) {
          bVar7 = true;
        }
        if (bVar7) {
          uVar19 = (uVar12 - uVar14 << 0x20) >> 0x23;
          lVar11 = param_1 + (uVar14 & 0x3fffffff) * 4;
          iVar6 = iVar2 + iVar18 * 4;
          uVar9 = uVar10 ^ 0x80000000;
          lVar8 = lVar11;
          if (iVar17 <= iVar18 + -8) {
            do {
              iVar4 = (int)uVar16;
              iVar3 = (int)lVar11;
              iVar5 = (int)lVar8;
              *(float *)(iVar5 + 0x354) =
                   (*(float *)(iVar3 + 0x354) *
                    (float)((double)CONCAT44(0x43300000,iVar18 - iVar4 ^ 0x80000000) -
                           4503601774854144.0) +
                   *(float *)(iVar6 + 0x354) *
                   (float)((double)CONCAT44(0x43300000,iVar4 - iVar17 ^ 0x80000000) -
                          4503601774854144.0)) /
                   (float)((double)CONCAT44(0x43300000,uVar9) - 4503601774854144.0);
              *(float *)(iVar5 + 0x358) =
                   (*(float *)(iVar3 + 0x354) *
                    (float)((double)CONCAT44(0x43300000,iVar18 - (iVar4 + 1) ^ 0x80000000) -
                           4503601774854144.0) +
                   *(float *)(iVar6 + 0x354) *
                   (float)((double)CONCAT44(0x43300000,(iVar4 + 1) - iVar17 ^ 0x80000000) -
                          4503601774854144.0)) /
                   (float)((double)CONCAT44(0x43300000,uVar9) - 4503601774854144.0);
              *(float *)(iVar5 + 0x35c) =
                   (*(float *)(iVar3 + 0x354) *
                    (float)((double)CONCAT44(0x43300000,iVar18 - (iVar4 + 2) ^ 0x80000000) -
                           4503601774854144.0) +
                   *(float *)(iVar6 + 0x354) *
                   (float)((double)CONCAT44(0x43300000,(iVar4 + 2) - iVar17 ^ 0x80000000) -
                          4503601774854144.0)) /
                   (float)((double)CONCAT44(0x43300000,uVar9) - 4503601774854144.0);
              *(float *)(iVar5 + 0x360) =
                   (*(float *)(iVar3 + 0x354) *
                    (float)((double)CONCAT44(0x43300000,iVar18 - (iVar4 + 3) ^ 0x80000000) -
                           4503601774854144.0) +
                   *(float *)(iVar6 + 0x354) *
                   (float)((double)CONCAT44(0x43300000,(iVar4 + 3) - iVar17 ^ 0x80000000) -
                          4503601774854144.0)) /
                   (float)((double)CONCAT44(0x43300000,uVar9) - 4503601774854144.0);
              *(float *)(iVar5 + 0x364) =
                   (*(float *)(iVar3 + 0x354) *
                    (float)((double)CONCAT44(0x43300000,iVar18 - (iVar4 + 4) ^ 0x80000000) -
                           4503601774854144.0) +
                   *(float *)(iVar6 + 0x354) *
                   (float)((double)CONCAT44(0x43300000,(iVar4 + 4) - iVar17 ^ 0x80000000) -
                          4503601774854144.0)) /
                   (float)((double)CONCAT44(0x43300000,uVar9) - 4503601774854144.0);
              *(float *)(iVar5 + 0x368) =
                   (*(float *)(iVar3 + 0x354) *
                    (float)((double)CONCAT44(0x43300000,iVar18 - (iVar4 + 5) ^ 0x80000000) -
                           4503601774854144.0) +
                   *(float *)(iVar6 + 0x354) *
                   (float)((double)CONCAT44(0x43300000,(iVar4 + 5) - iVar17 ^ 0x80000000) -
                          4503601774854144.0)) /
                   (float)((double)CONCAT44(0x43300000,uVar9) - 4503601774854144.0);
              uVar16 = uVar16 + 8;
              *(float *)(iVar5 + 0x36c) =
                   (*(float *)(iVar3 + 0x354) *
                    (float)((double)CONCAT44(0x43300000,iVar18 - (iVar4 + 6) ^ 0x80000000) -
                           4503601774854144.0) +
                   *(float *)(iVar6 + 0x354) *
                   (float)((double)CONCAT44(0x43300000,(iVar4 + 6) - iVar17 ^ 0x80000000) -
                          4503601774854144.0)) /
                   (float)((double)CONCAT44(0x43300000,uVar9) - 4503601774854144.0);
              *(float *)(iVar5 + 0x370) =
                   (*(float *)(iVar3 + 0x354) *
                    (float)((double)CONCAT44(0x43300000,iVar18 - (iVar4 + 7) ^ 0x80000000) -
                           4503601774854144.0) +
                   *(float *)(iVar6 + 0x354) *
                   (float)((double)CONCAT44(0x43300000,(iVar4 + 7) - iVar17 ^ 0x80000000) -
                          4503601774854144.0)) /
                   (float)((double)CONCAT44(0x43300000,uVar9) - 4503601774854144.0);
              lVar8 = lVar8 + 0x20;
              uVar19 = uVar19 - 1;
            } while (uVar19 != 0);
          }
        }
      }
      lVar8 = (uVar12 + 1) - uVar16;
      lVar11 = param_1 + (uVar16 & 0x3fffffff) * 4;
      if ((int)uVar16 <= iVar18) {
        do {
          iVar6 = (int)uVar16;
          uVar16 = uVar16 + 1;
          *(float *)((int)lVar11 + 0x354) =
               (*(float *)(iVar2 + (int)((uVar14 & 0xffffffff) << 2) + 0x354) *
                (float)((double)CONCAT44(0x43300000,iVar18 - iVar6 ^ 0x80000000) -
                       4503601774854144.0) +
               *(float *)(iVar2 + (int)((uVar12 & 0xffffffff) << 2) + 0x354) *
               (float)((double)CONCAT44(0x43300000,iVar6 - iVar17 ^ 0x80000000) - 4503601774854144.0
                      )) /
               (float)((double)CONCAT44(0x43300000,uVar10 ^ 0x80000000) - 4503601774854144.0);
          lVar11 = lVar11 + 4;
          lVar8 = lVar8 + -1;
        } while (lVar8 != 0);
      }
    }
  }
  *(undefined4 *)(iVar2 + iVar15 + 0x4fc) = param_6;
  *(uint *)(iVar2 + iVar13 + 0x690) = *(uint *)(iVar2 + iVar13 + 0x690) | uVar1;
  uVar12 = 0;
  do {
    uVar14 = uVar12;
    iVar15 = (int)uVar14;
    if (99 < iVar15) {
      return;
    }
    uVar12 = uVar14 + 1;
    lVar8 = 0x65 - uVar12;
    if ((int)uVar12 < 0x65) {
      do {
        if ((1 << ((uint)uVar12 & 0x1f) & *(uint *)(iVar2 + ((int)(uint)uVar12 >> 5) * 4 + 0x690))
            != 0) break;
        uVar12 = uVar12 + 1;
        lVar8 = lVar8 + -1;
      } while (lVar8 != 0);
    }
    if (((int)uVar12 == 0x65) &&
       (uVar12 = uVar12 - 1,
       (1 << ((uint)uVar12 & 0x1f) & *(uint *)(iVar2 + ((int)(uint)uVar12 >> 5) * 4 + 0x690)) == 0))
    {
      *(undefined4 *)(iVar2 + (int)((uVar12 & 0xffffffff) << 2) + 0x4fc) =
           *(undefined4 *)(iVar2 + (int)((uVar14 & 0xffffffff) << 2) + 0x4fc);
    }
    iVar13 = (int)uVar12;
    if (iVar15 <= iVar13) {
      uVar1 = iVar13 - iVar15;
      uVar16 = uVar14;
      if (8 < (int)(uVar1 + 1)) {
        bVar7 = false;
        if ((iVar13 < 0x7fffffff) && (iVar15 < 0x7fffffff)) {
          bVar7 = true;
        }
        if (bVar7) {
          uVar19 = (uVar12 - uVar14 << 0x20) >> 0x23;
          lVar11 = param_1 + (uVar14 & 0x3fffffff) * 4;
          iVar17 = iVar2 + iVar13 * 4;
          uVar10 = uVar1 ^ 0x80000000;
          lVar8 = lVar11;
          if (iVar15 <= iVar13 + -8) {
            do {
              iVar6 = (int)uVar16;
              iVar18 = (int)lVar11;
              iVar3 = (int)lVar8;
              *(float *)(iVar3 + 0x4fc) =
                   (*(float *)(iVar18 + 0x4fc) *
                    (float)((double)CONCAT44(0x43300000,iVar13 - iVar6 ^ 0x80000000) -
                           4503601774854144.0) +
                   *(float *)(iVar17 + 0x4fc) *
                   (float)((double)CONCAT44(0x43300000,iVar6 - iVar15 ^ 0x80000000) -
                          4503601774854144.0)) /
                   (float)((double)CONCAT44(0x43300000,uVar10) - 4503601774854144.0);
              *(float *)(iVar3 + 0x500) =
                   (*(float *)(iVar18 + 0x4fc) *
                    (float)((double)CONCAT44(0x43300000,iVar13 - (iVar6 + 1) ^ 0x80000000) -
                           4503601774854144.0) +
                   *(float *)(iVar17 + 0x4fc) *
                   (float)((double)CONCAT44(0x43300000,(iVar6 + 1) - iVar15 ^ 0x80000000) -
                          4503601774854144.0)) /
                   (float)((double)CONCAT44(0x43300000,uVar10) - 4503601774854144.0);
              *(float *)(iVar3 + 0x504) =
                   (*(float *)(iVar18 + 0x4fc) *
                    (float)((double)CONCAT44(0x43300000,iVar13 - (iVar6 + 2) ^ 0x80000000) -
                           4503601774854144.0) +
                   *(float *)(iVar17 + 0x4fc) *
                   (float)((double)CONCAT44(0x43300000,(iVar6 + 2) - iVar15 ^ 0x80000000) -
                          4503601774854144.0)) /
                   (float)((double)CONCAT44(0x43300000,uVar10) - 4503601774854144.0);
              *(float *)(iVar3 + 0x508) =
                   (*(float *)(iVar18 + 0x4fc) *
                    (float)((double)CONCAT44(0x43300000,iVar13 - (iVar6 + 3) ^ 0x80000000) -
                           4503601774854144.0) +
                   *(float *)(iVar17 + 0x4fc) *
                   (float)((double)CONCAT44(0x43300000,(iVar6 + 3) - iVar15 ^ 0x80000000) -
                          4503601774854144.0)) /
                   (float)((double)CONCAT44(0x43300000,uVar10) - 4503601774854144.0);
              *(float *)(iVar3 + 0x50c) =
                   (*(float *)(iVar18 + 0x4fc) *
                    (float)((double)CONCAT44(0x43300000,iVar13 - (iVar6 + 4) ^ 0x80000000) -
                           4503601774854144.0) +
                   *(float *)(iVar17 + 0x4fc) *
                   (float)((double)CONCAT44(0x43300000,(iVar6 + 4) - iVar15 ^ 0x80000000) -
                          4503601774854144.0)) /
                   (float)((double)CONCAT44(0x43300000,uVar10) - 4503601774854144.0);
              *(float *)(iVar3 + 0x510) =
                   (*(float *)(iVar18 + 0x4fc) *
                    (float)((double)CONCAT44(0x43300000,iVar13 - (iVar6 + 5) ^ 0x80000000) -
                           4503601774854144.0) +
                   *(float *)(iVar17 + 0x4fc) *
                   (float)((double)CONCAT44(0x43300000,(iVar6 + 5) - iVar15 ^ 0x80000000) -
                          4503601774854144.0)) /
                   (float)((double)CONCAT44(0x43300000,uVar10) - 4503601774854144.0);
              uVar16 = uVar16 + 8;
              *(float *)(iVar3 + 0x514) =
                   (*(float *)(iVar18 + 0x4fc) *
                    (float)((double)CONCAT44(0x43300000,iVar13 - (iVar6 + 6) ^ 0x80000000) -
                           4503601774854144.0) +
                   *(float *)(iVar17 + 0x4fc) *
                   (float)((double)CONCAT44(0x43300000,(iVar6 + 6) - iVar15 ^ 0x80000000) -
                          4503601774854144.0)) /
                   (float)((double)CONCAT44(0x43300000,uVar10) - 4503601774854144.0);
              *(float *)(iVar3 + 0x518) =
                   (*(float *)(iVar18 + 0x4fc) *
                    (float)((double)CONCAT44(0x43300000,iVar13 - (iVar6 + 7) ^ 0x80000000) -
                           4503601774854144.0) +
                   *(float *)(iVar17 + 0x4fc) *
                   (float)((double)CONCAT44(0x43300000,(iVar6 + 7) - iVar15 ^ 0x80000000) -
                          4503601774854144.0)) /
                   (float)((double)CONCAT44(0x43300000,uVar10) - 4503601774854144.0);
              lVar8 = lVar8 + 0x20;
              uVar19 = uVar19 - 1;
            } while (uVar19 != 0);
          }
        }
      }
      lVar8 = (uVar12 + 1) - uVar16;
      lVar11 = param_1 + (uVar16 & 0x3fffffff) * 4;
      if ((int)uVar16 <= iVar13) {
        do {
          iVar17 = (int)uVar16;
          uVar16 = uVar16 + 1;
          *(float *)((int)lVar11 + 0x4fc) =
               (*(float *)(iVar2 + (int)((uVar14 & 0xffffffff) << 2) + 0x4fc) *
                (float)((double)CONCAT44(0x43300000,iVar13 - iVar17 ^ 0x80000000) -
                       4503601774854144.0) +
               *(float *)(iVar2 + (int)((uVar12 & 0xffffffff) << 2) + 0x4fc) *
               (float)((double)CONCAT44(0x43300000,iVar17 - iVar15 ^ 0x80000000) -
                      4503601774854144.0)) /
               (float)((double)CONCAT44(0x43300000,uVar1 ^ 0x80000000) - 4503601774854144.0);
          lVar11 = lVar11 + 4;
          lVar8 = lVar8 + -1;
        } while (lVar8 != 0);
      }
    }
  } while( true );
}


