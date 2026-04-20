/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::EngineTemplate::EngineTemplate
 * Entry: 00051e58
 * Naming: semantic
 */


/* dice::ref2::world::EngineTemplate::EngineTemplate() */

void __thiscall dice::ref2::world::EngineTemplate::EngineTemplate(EngineTemplate *this)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  bool bVar5;
  uint uVar6;
  longlong lVar7;
  longlong lVar8;
  int iVar10;
  ulonglong uVar9;
  ulonglong uVar11;
  int iVar12;
  ulonglong uVar13;
  longlong lVar14;
  ulonglong uVar15;
  
  lVar8 = (longlong)(int)this;
  RotationalBundleTemplate::RotationalBundleTemplate((RotationalBundleTemplate *)this);
  *(undefined **)(this + 0x1f0) = &DAT_00966b88;
  iVar10 = 0;
  *(undefined ***)this = &PTR_addRef_008f4bd8;
  lVar14 = 4;
  *(undefined ***)(this + 4) = &PTR_addRef_008f4c38;
  *(undefined ***)(this + 0x178) = &PTR_addRef_008f4c94;
  *(undefined ***)(this + 0x1f0) = &PTR_addRef_008f4ccc;
  *(undefined4 *)(this + 500) = 1;
  *(float *)(this + 0x1f8) = 1.0;
  *(undefined4 *)(this + 0x390) = 0;
  *(undefined4 *)(this + 0x394) = 0;
  *(undefined4 *)(this + 0x398) = 0;
  *(undefined4 *)(this + 0x39c) = 0;
  lVar7 = lVar8;
  do {
    iVar10 = iVar10 + 0x18;
    iVar12 = (int)lVar7;
    *(undefined4 *)(iVar12 + 0x1fc) = *(undefined4 *)(this + 0x1f8);
    *(undefined4 *)(iVar12 + 0x200) = *(undefined4 *)(this + 0x1f8);
    *(undefined4 *)(iVar12 + 0x204) = *(undefined4 *)(this + 0x1f8);
    *(undefined4 *)(iVar12 + 0x208) = *(undefined4 *)(this + 0x1f8);
    *(undefined4 *)(iVar12 + 0x20c) = *(undefined4 *)(this + 0x1f8);
    *(undefined4 *)(iVar12 + 0x210) = *(undefined4 *)(this + 0x1f8);
    *(undefined4 *)(iVar12 + 0x214) = *(undefined4 *)(this + 0x1f8);
    *(undefined4 *)(iVar12 + 0x218) = *(undefined4 *)(this + 0x1f8);
    *(undefined4 *)(iVar12 + 0x21c) = *(undefined4 *)(this + 0x1f8);
    *(undefined4 *)(iVar12 + 0x220) = *(undefined4 *)(this + 0x1f8);
    *(undefined4 *)(iVar12 + 0x224) = *(undefined4 *)(this + 0x1f8);
    *(undefined4 *)(iVar12 + 0x228) = *(undefined4 *)(this + 0x1f8);
    *(undefined4 *)(iVar12 + 0x22c) = *(undefined4 *)(this + 0x1f8);
    *(undefined4 *)(iVar12 + 0x230) = *(undefined4 *)(this + 0x1f8);
    *(undefined4 *)(iVar12 + 0x234) = *(undefined4 *)(this + 0x1f8);
    *(undefined4 *)(iVar12 + 0x238) = *(undefined4 *)(this + 0x1f8);
    *(undefined4 *)(iVar12 + 0x23c) = *(undefined4 *)(this + 0x1f8);
    *(undefined4 *)(iVar12 + 0x240) = *(undefined4 *)(this + 0x1f8);
    *(undefined4 *)(iVar12 + 0x244) = *(undefined4 *)(this + 0x1f8);
    *(undefined4 *)(iVar12 + 0x248) = *(undefined4 *)(this + 0x1f8);
    *(undefined4 *)(iVar12 + 0x24c) = *(undefined4 *)(this + 0x1f8);
    *(undefined4 *)(iVar12 + 0x250) = *(undefined4 *)(this + 0x1f8);
    *(undefined4 *)(iVar12 + 0x254) = *(undefined4 *)(this + 0x1f8);
    *(undefined4 *)(iVar12 + 600) = *(undefined4 *)(this + 0x1f8);
    lVar7 = lVar7 + 0x60;
    lVar14 = lVar14 + -1;
  } while (lVar14 != 0);
  *(undefined4 *)(this + iVar10 * 4 + 0x1fc) = *(undefined4 *)(this + 0x1f8);
  *(undefined4 *)(this + iVar10 * 4 + 0x200) = *(undefined4 *)(this + 0x1f8);
  *(undefined4 *)(this + iVar10 * 4 + 0x204) = *(undefined4 *)(this + 0x1f8);
  lVar14 = 4;
  iVar12 = 0;
  *(undefined4 *)(this + iVar10 * 4 + 0x208) = *(undefined4 *)(this + 0x1f8);
  *(undefined4 *)(this + iVar10 * 4 + 0x20c) = *(undefined4 *)(this + 0x1f8);
  *(undefined4 *)(this + 0x3a0) = 1;
  *(float *)(this + 0x3a4) = 10.0;
  *(float *)(this + 0x3a8) = 60.0;
  *(float *)(this + 0x3ac) = 0.7;
  *(float *)(this + 0x3b0) = 0.3;
  *(float *)(this + 0x3b4) = 1.0;
  *(float *)(this + 0x3b8) = 1.0;
  *(undefined4 *)(this + 0x550) = 0;
  *(undefined4 *)(this + 0x554) = 0;
  *(undefined4 *)(this + 0x558) = 0;
  *(undefined4 *)(this + 0x55c) = 0;
  lVar7 = lVar8;
  do {
    iVar12 = iVar12 + 0x18;
    iVar10 = (int)lVar7;
    *(undefined4 *)(iVar10 + 0x3bc) = *(undefined4 *)(this + 0x3b8);
    *(undefined4 *)(iVar10 + 0x3c0) = *(undefined4 *)(this + 0x3b8);
    *(undefined4 *)(iVar10 + 0x3c4) = *(undefined4 *)(this + 0x3b8);
    *(undefined4 *)(iVar10 + 0x3c8) = *(undefined4 *)(this + 0x3b8);
    *(undefined4 *)(iVar10 + 0x3cc) = *(undefined4 *)(this + 0x3b8);
    *(undefined4 *)(iVar10 + 0x3d0) = *(undefined4 *)(this + 0x3b8);
    *(undefined4 *)(iVar10 + 0x3d4) = *(undefined4 *)(this + 0x3b8);
    *(undefined4 *)(iVar10 + 0x3d8) = *(undefined4 *)(this + 0x3b8);
    *(undefined4 *)(iVar10 + 0x3dc) = *(undefined4 *)(this + 0x3b8);
    *(undefined4 *)(iVar10 + 0x3e0) = *(undefined4 *)(this + 0x3b8);
    *(undefined4 *)(iVar10 + 0x3e4) = *(undefined4 *)(this + 0x3b8);
    *(undefined4 *)(iVar10 + 1000) = *(undefined4 *)(this + 0x3b8);
    *(undefined4 *)(iVar10 + 0x3ec) = *(undefined4 *)(this + 0x3b8);
    *(undefined4 *)(iVar10 + 0x3f0) = *(undefined4 *)(this + 0x3b8);
    *(undefined4 *)(iVar10 + 0x3f4) = *(undefined4 *)(this + 0x3b8);
    *(undefined4 *)(iVar10 + 0x3f8) = *(undefined4 *)(this + 0x3b8);
    *(undefined4 *)(iVar10 + 0x3fc) = *(undefined4 *)(this + 0x3b8);
    *(undefined4 *)(iVar10 + 0x400) = *(undefined4 *)(this + 0x3b8);
    *(undefined4 *)(iVar10 + 0x404) = *(undefined4 *)(this + 0x3b8);
    *(undefined4 *)(iVar10 + 0x408) = *(undefined4 *)(this + 0x3b8);
    *(undefined4 *)(iVar10 + 0x40c) = *(undefined4 *)(this + 0x3b8);
    *(undefined4 *)(iVar10 + 0x410) = *(undefined4 *)(this + 0x3b8);
    *(undefined4 *)(iVar10 + 0x414) = *(undefined4 *)(this + 0x3b8);
    *(undefined4 *)(iVar10 + 0x418) = *(undefined4 *)(this + 0x3b8);
    lVar7 = lVar7 + 0x60;
    lVar14 = lVar14 + -1;
  } while (lVar14 != 0);
  *(undefined4 *)(this + iVar12 * 4 + 0x3bc) = *(undefined4 *)(this + 0x3b8);
  *(undefined4 *)(this + iVar12 * 4 + 0x3c0) = *(undefined4 *)(this + 0x3b8);
  *(undefined4 *)(this + iVar12 * 4 + 0x3c4) = *(undefined4 *)(this + 0x3b8);
  *(undefined4 *)(this + iVar12 * 4 + 0x3c8) = *(undefined4 *)(this + 0x3b8);
  *(undefined4 *)(this + iVar12 * 4 + 0x3cc) = *(undefined4 *)(this + 0x3b8);
  *(float *)(this + 0x560) = 100.0;
  *(undefined4 *)(this + 0x564) = 0;
  *(float *)(this + 0x568) = -1.0;
  *(float *)(this + 0x56c) = 0.0;
  *(undefined4 *)(this + 0x570) = 4;
  this[0x574] = (EngineTemplate)0x0;
  *(float *)(this + 0x1fc) = 0.7;
  *(uint *)(this + 0x390) = *(uint *)(this + 0x390) | 1;
  uVar11 = 0;
  while (uVar9 = uVar11, iVar10 = (int)uVar9, iVar10 < 100) {
    uVar11 = uVar9 + 1;
    lVar7 = 0x65 - uVar11;
    if ((int)uVar11 < 0x65) {
      do {
        if ((1 << ((uint)uVar11 & 0x1f) & *(uint *)(this + ((int)(uint)uVar11 >> 5) * 4 + 0x390)) !=
            0) break;
        uVar11 = uVar11 + 1;
        lVar7 = lVar7 + -1;
      } while (lVar7 != 0);
    }
    if (((int)uVar11 == 0x65) &&
       (uVar11 = uVar11 - 1,
       (1 << ((uint)uVar11 & 0x1f) & *(uint *)(this + ((int)(uint)uVar11 >> 5) * 4 + 0x390)) == 0))
    {
      *(undefined4 *)(this + (int)((uVar11 & 0xffffffff) << 2) + 0x1fc) =
           *(undefined4 *)(this + (int)((uVar9 & 0xffffffff) << 2) + 0x1fc);
    }
    iVar12 = (int)uVar11;
    if (iVar10 <= iVar12) {
      uVar4 = iVar12 - iVar10;
      uVar13 = uVar9;
      if (8 < (int)(uVar4 + 1)) {
        bVar5 = false;
        if ((iVar12 < 0x7fffffff) && (iVar10 < 0x7fffffff)) {
          bVar5 = true;
        }
        if (bVar5) {
          uVar15 = (uVar11 - uVar9 << 0x20) >> 0x23;
          lVar14 = lVar8 + (uVar9 & 0x3fffffff) * 4;
          uVar6 = uVar4 ^ 0x80000000;
          lVar7 = lVar14;
          if (iVar10 <= iVar12 + -8) {
            do {
              iVar2 = (int)uVar13;
              iVar1 = (int)lVar14;
              iVar3 = (int)lVar7;
              *(float *)(iVar3 + 0x1fc) =
                   (*(float *)(iVar1 + 0x1fc) *
                    (float)((double)CONCAT44(0x43300000,iVar12 - iVar2 ^ 0x80000000) -
                           4503601774854144.0) +
                   *(float *)(this + iVar12 * 4 + 0x1fc) *
                   (float)((double)CONCAT44(0x43300000,iVar2 - iVar10 ^ 0x80000000) -
                          4503601774854144.0)) /
                   (float)((double)CONCAT44(0x43300000,uVar6) - 4503601774854144.0);
              *(float *)(iVar3 + 0x200) =
                   (*(float *)(iVar1 + 0x1fc) *
                    (float)((double)CONCAT44(0x43300000,iVar12 - (iVar2 + 1) ^ 0x80000000) -
                           4503601774854144.0) +
                   *(float *)(this + iVar12 * 4 + 0x1fc) *
                   (float)((double)CONCAT44(0x43300000,(iVar2 + 1) - iVar10 ^ 0x80000000) -
                          4503601774854144.0)) /
                   (float)((double)CONCAT44(0x43300000,uVar6) - 4503601774854144.0);
              *(float *)(iVar3 + 0x204) =
                   (*(float *)(iVar1 + 0x1fc) *
                    (float)((double)CONCAT44(0x43300000,iVar12 - (iVar2 + 2) ^ 0x80000000) -
                           4503601774854144.0) +
                   *(float *)(this + iVar12 * 4 + 0x1fc) *
                   (float)((double)CONCAT44(0x43300000,(iVar2 + 2) - iVar10 ^ 0x80000000) -
                          4503601774854144.0)) /
                   (float)((double)CONCAT44(0x43300000,uVar6) - 4503601774854144.0);
              *(float *)(iVar3 + 0x208) =
                   (*(float *)(iVar1 + 0x1fc) *
                    (float)((double)CONCAT44(0x43300000,iVar12 - (iVar2 + 3) ^ 0x80000000) -
                           4503601774854144.0) +
                   *(float *)(this + iVar12 * 4 + 0x1fc) *
                   (float)((double)CONCAT44(0x43300000,(iVar2 + 3) - iVar10 ^ 0x80000000) -
                          4503601774854144.0)) /
                   (float)((double)CONCAT44(0x43300000,uVar6) - 4503601774854144.0);
              *(float *)(iVar3 + 0x20c) =
                   (*(float *)(iVar1 + 0x1fc) *
                    (float)((double)CONCAT44(0x43300000,iVar12 - (iVar2 + 4) ^ 0x80000000) -
                           4503601774854144.0) +
                   *(float *)(this + iVar12 * 4 + 0x1fc) *
                   (float)((double)CONCAT44(0x43300000,(iVar2 + 4) - iVar10 ^ 0x80000000) -
                          4503601774854144.0)) /
                   (float)((double)CONCAT44(0x43300000,uVar6) - 4503601774854144.0);
              *(float *)(iVar3 + 0x210) =
                   (*(float *)(iVar1 + 0x1fc) *
                    (float)((double)CONCAT44(0x43300000,iVar12 - (iVar2 + 5) ^ 0x80000000) -
                           4503601774854144.0) +
                   *(float *)(this + iVar12 * 4 + 0x1fc) *
                   (float)((double)CONCAT44(0x43300000,(iVar2 + 5) - iVar10 ^ 0x80000000) -
                          4503601774854144.0)) /
                   (float)((double)CONCAT44(0x43300000,uVar6) - 4503601774854144.0);
              uVar13 = uVar13 + 8;
              *(float *)(iVar3 + 0x214) =
                   (*(float *)(iVar1 + 0x1fc) *
                    (float)((double)CONCAT44(0x43300000,iVar12 - (iVar2 + 6) ^ 0x80000000) -
                           4503601774854144.0) +
                   *(float *)(this + iVar12 * 4 + 0x1fc) *
                   (float)((double)CONCAT44(0x43300000,(iVar2 + 6) - iVar10 ^ 0x80000000) -
                          4503601774854144.0)) /
                   (float)((double)CONCAT44(0x43300000,uVar6) - 4503601774854144.0);
              *(float *)(iVar3 + 0x218) =
                   (*(float *)(iVar1 + 0x1fc) *
                    (float)((double)CONCAT44(0x43300000,iVar12 - (iVar2 + 7) ^ 0x80000000) -
                           4503601774854144.0) +
                   *(float *)(this + iVar12 * 4 + 0x1fc) *
                   (float)((double)CONCAT44(0x43300000,(iVar2 + 7) - iVar10 ^ 0x80000000) -
                          4503601774854144.0)) /
                   (float)((double)CONCAT44(0x43300000,uVar6) - 4503601774854144.0);
              lVar7 = lVar7 + 0x20;
              uVar15 = uVar15 - 1;
            } while (uVar15 != 0);
          }
        }
      }
      lVar7 = (uVar11 + 1) - uVar13;
      lVar14 = lVar8 + (uVar13 & 0x3fffffff) * 4;
      if ((int)uVar13 <= iVar12) {
        do {
          iVar1 = (int)uVar13;
          uVar13 = uVar13 + 1;
          *(float *)((int)lVar14 + 0x1fc) =
               (*(float *)(this + (int)((uVar9 & 0xffffffff) << 2) + 0x1fc) *
                (float)((double)CONCAT44(0x43300000,iVar12 - iVar1 ^ 0x80000000) -
                       4503601774854144.0) +
               *(float *)(this + (int)((uVar11 & 0xffffffff) << 2) + 0x1fc) *
               (float)((double)CONCAT44(0x43300000,iVar1 - iVar10 ^ 0x80000000) - 4503601774854144.0
                      )) /
               (float)((double)CONCAT44(0x43300000,uVar4 ^ 0x80000000) - 4503601774854144.0);
          lVar14 = lVar14 + 4;
          lVar7 = lVar7 + -1;
        } while (lVar7 != 0);
      }
    }
  }
  *(float *)(this + 0x224) = 0.8;
  *(uint *)(this + 0x390) = *(uint *)(this + 0x390) | 0x400;
  uVar11 = 0;
  while (uVar9 = uVar11, iVar10 = (int)uVar9, iVar10 < 100) {
    uVar11 = uVar9 + 1;
    lVar7 = 0x65 - uVar11;
    if ((int)uVar11 < 0x65) {
      do {
        if ((1 << ((uint)uVar11 & 0x1f) & *(uint *)(this + ((int)(uint)uVar11 >> 5) * 4 + 0x390)) !=
            0) break;
        uVar11 = uVar11 + 1;
        lVar7 = lVar7 + -1;
      } while (lVar7 != 0);
    }
    if (((int)uVar11 == 0x65) &&
       (uVar11 = uVar11 - 1,
       (1 << ((uint)uVar11 & 0x1f) & *(uint *)(this + ((int)(uint)uVar11 >> 5) * 4 + 0x390)) == 0))
    {
      *(undefined4 *)(this + (int)((uVar11 & 0xffffffff) << 2) + 0x1fc) =
           *(undefined4 *)(this + (int)((uVar9 & 0xffffffff) << 2) + 0x1fc);
    }
    iVar12 = (int)uVar11;
    if (iVar10 <= iVar12) {
      uVar4 = iVar12 - iVar10;
      uVar13 = uVar9;
      if (8 < (int)(uVar4 + 1)) {
        bVar5 = false;
        if ((iVar12 < 0x7fffffff) && (iVar10 < 0x7fffffff)) {
          bVar5 = true;
        }
        if (bVar5) {
          uVar15 = (uVar11 - uVar9 << 0x20) >> 0x23;
          lVar14 = lVar8 + (uVar9 & 0x3fffffff) * 4;
          uVar6 = uVar4 ^ 0x80000000;
          lVar7 = lVar14;
          if (iVar10 <= iVar12 + -8) {
            do {
              iVar2 = (int)uVar13;
              iVar1 = (int)lVar14;
              iVar3 = (int)lVar7;
              *(float *)(iVar3 + 0x1fc) =
                   (*(float *)(iVar1 + 0x1fc) *
                    (float)((double)CONCAT44(0x43300000,iVar12 - iVar2 ^ 0x80000000) -
                           4503601774854144.0) +
                   *(float *)(this + iVar12 * 4 + 0x1fc) *
                   (float)((double)CONCAT44(0x43300000,iVar2 - iVar10 ^ 0x80000000) -
                          4503601774854144.0)) /
                   (float)((double)CONCAT44(0x43300000,uVar6) - 4503601774854144.0);
              *(float *)(iVar3 + 0x200) =
                   (*(float *)(iVar1 + 0x1fc) *
                    (float)((double)CONCAT44(0x43300000,iVar12 - (iVar2 + 1) ^ 0x80000000) -
                           4503601774854144.0) +
                   *(float *)(this + iVar12 * 4 + 0x1fc) *
                   (float)((double)CONCAT44(0x43300000,(iVar2 + 1) - iVar10 ^ 0x80000000) -
                          4503601774854144.0)) /
                   (float)((double)CONCAT44(0x43300000,uVar6) - 4503601774854144.0);
              *(float *)(iVar3 + 0x204) =
                   (*(float *)(iVar1 + 0x1fc) *
                    (float)((double)CONCAT44(0x43300000,iVar12 - (iVar2 + 2) ^ 0x80000000) -
                           4503601774854144.0) +
                   *(float *)(this + iVar12 * 4 + 0x1fc) *
                   (float)((double)CONCAT44(0x43300000,(iVar2 + 2) - iVar10 ^ 0x80000000) -
                          4503601774854144.0)) /
                   (float)((double)CONCAT44(0x43300000,uVar6) - 4503601774854144.0);
              *(float *)(iVar3 + 0x208) =
                   (*(float *)(iVar1 + 0x1fc) *
                    (float)((double)CONCAT44(0x43300000,iVar12 - (iVar2 + 3) ^ 0x80000000) -
                           4503601774854144.0) +
                   *(float *)(this + iVar12 * 4 + 0x1fc) *
                   (float)((double)CONCAT44(0x43300000,(iVar2 + 3) - iVar10 ^ 0x80000000) -
                          4503601774854144.0)) /
                   (float)((double)CONCAT44(0x43300000,uVar6) - 4503601774854144.0);
              *(float *)(iVar3 + 0x20c) =
                   (*(float *)(iVar1 + 0x1fc) *
                    (float)((double)CONCAT44(0x43300000,iVar12 - (iVar2 + 4) ^ 0x80000000) -
                           4503601774854144.0) +
                   *(float *)(this + iVar12 * 4 + 0x1fc) *
                   (float)((double)CONCAT44(0x43300000,(iVar2 + 4) - iVar10 ^ 0x80000000) -
                          4503601774854144.0)) /
                   (float)((double)CONCAT44(0x43300000,uVar6) - 4503601774854144.0);
              *(float *)(iVar3 + 0x210) =
                   (*(float *)(iVar1 + 0x1fc) *
                    (float)((double)CONCAT44(0x43300000,iVar12 - (iVar2 + 5) ^ 0x80000000) -
                           4503601774854144.0) +
                   *(float *)(this + iVar12 * 4 + 0x1fc) *
                   (float)((double)CONCAT44(0x43300000,(iVar2 + 5) - iVar10 ^ 0x80000000) -
                          4503601774854144.0)) /
                   (float)((double)CONCAT44(0x43300000,uVar6) - 4503601774854144.0);
              uVar13 = uVar13 + 8;
              *(float *)(iVar3 + 0x214) =
                   (*(float *)(iVar1 + 0x1fc) *
                    (float)((double)CONCAT44(0x43300000,iVar12 - (iVar2 + 6) ^ 0x80000000) -
                           4503601774854144.0) +
                   *(float *)(this + iVar12 * 4 + 0x1fc) *
                   (float)((double)CONCAT44(0x43300000,(iVar2 + 6) - iVar10 ^ 0x80000000) -
                          4503601774854144.0)) /
                   (float)((double)CONCAT44(0x43300000,uVar6) - 4503601774854144.0);
              *(float *)(iVar3 + 0x218) =
                   (*(float *)(iVar1 + 0x1fc) *
                    (float)((double)CONCAT44(0x43300000,iVar12 - (iVar2 + 7) ^ 0x80000000) -
                           4503601774854144.0) +
                   *(float *)(this + iVar12 * 4 + 0x1fc) *
                   (float)((double)CONCAT44(0x43300000,(iVar2 + 7) - iVar10 ^ 0x80000000) -
                          4503601774854144.0)) /
                   (float)((double)CONCAT44(0x43300000,uVar6) - 4503601774854144.0);
              lVar7 = lVar7 + 0x20;
              uVar15 = uVar15 - 1;
            } while (uVar15 != 0);
          }
        }
      }
      lVar7 = (uVar11 + 1) - uVar13;
      lVar14 = lVar8 + (uVar13 & 0x3fffffff) * 4;
      if ((int)uVar13 <= iVar12) {
        do {
          iVar1 = (int)uVar13;
          uVar13 = uVar13 + 1;
          *(float *)((int)lVar14 + 0x1fc) =
               (*(float *)(this + (int)((uVar9 & 0xffffffff) << 2) + 0x1fc) *
                (float)((double)CONCAT44(0x43300000,iVar12 - iVar1 ^ 0x80000000) -
                       4503601774854144.0) +
               *(float *)(this + (int)((uVar11 & 0xffffffff) << 2) + 0x1fc) *
               (float)((double)CONCAT44(0x43300000,iVar1 - iVar10 ^ 0x80000000) - 4503601774854144.0
                      )) /
               (float)((double)CONCAT44(0x43300000,uVar4 ^ 0x80000000) - 4503601774854144.0);
          lVar14 = lVar14 + 4;
          lVar7 = lVar7 + -1;
        } while (lVar7 != 0);
      }
    }
  }
  *(float *)(this + 0x274) = 0.9;
  *(uint *)(this + 0x390) = *(uint *)(this + 0x390) | 0x40000000;
  uVar11 = 0;
  while (uVar9 = uVar11, iVar10 = (int)uVar9, iVar10 < 100) {
    uVar11 = uVar9 + 1;
    lVar7 = 0x65 - uVar11;
    if ((int)uVar11 < 0x65) {
      do {
        if ((1 << ((uint)uVar11 & 0x1f) & *(uint *)(this + ((int)(uint)uVar11 >> 5) * 4 + 0x390)) !=
            0) break;
        uVar11 = uVar11 + 1;
        lVar7 = lVar7 + -1;
      } while (lVar7 != 0);
    }
    if (((int)uVar11 == 0x65) &&
       (uVar11 = uVar11 - 1,
       (1 << ((uint)uVar11 & 0x1f) & *(uint *)(this + ((int)(uint)uVar11 >> 5) * 4 + 0x390)) == 0))
    {
      *(undefined4 *)(this + (int)((uVar11 & 0xffffffff) << 2) + 0x1fc) =
           *(undefined4 *)(this + (int)((uVar9 & 0xffffffff) << 2) + 0x1fc);
    }
    iVar12 = (int)uVar11;
    if (iVar10 <= iVar12) {
      uVar4 = iVar12 - iVar10;
      uVar13 = uVar9;
      if (8 < (int)(uVar4 + 1)) {
        bVar5 = false;
        if ((iVar12 < 0x7fffffff) && (iVar10 < 0x7fffffff)) {
          bVar5 = true;
        }
        if (bVar5) {
          uVar15 = (uVar11 - uVar9 << 0x20) >> 0x23;
          lVar14 = lVar8 + (uVar9 & 0x3fffffff) * 4;
          uVar6 = uVar4 ^ 0x80000000;
          lVar7 = lVar14;
          if (iVar10 <= iVar12 + -8) {
            do {
              iVar2 = (int)uVar13;
              iVar1 = (int)lVar14;
              iVar3 = (int)lVar7;
              *(float *)(iVar3 + 0x1fc) =
                   (*(float *)(iVar1 + 0x1fc) *
                    (float)((double)CONCAT44(0x43300000,iVar12 - iVar2 ^ 0x80000000) -
                           4503601774854144.0) +
                   *(float *)(this + iVar12 * 4 + 0x1fc) *
                   (float)((double)CONCAT44(0x43300000,iVar2 - iVar10 ^ 0x80000000) -
                          4503601774854144.0)) /
                   (float)((double)CONCAT44(0x43300000,uVar6) - 4503601774854144.0);
              *(float *)(iVar3 + 0x200) =
                   (*(float *)(iVar1 + 0x1fc) *
                    (float)((double)CONCAT44(0x43300000,iVar12 - (iVar2 + 1) ^ 0x80000000) -
                           4503601774854144.0) +
                   *(float *)(this + iVar12 * 4 + 0x1fc) *
                   (float)((double)CONCAT44(0x43300000,(iVar2 + 1) - iVar10 ^ 0x80000000) -
                          4503601774854144.0)) /
                   (float)((double)CONCAT44(0x43300000,uVar6) - 4503601774854144.0);
              *(float *)(iVar3 + 0x204) =
                   (*(float *)(iVar1 + 0x1fc) *
                    (float)((double)CONCAT44(0x43300000,iVar12 - (iVar2 + 2) ^ 0x80000000) -
                           4503601774854144.0) +
                   *(float *)(this + iVar12 * 4 + 0x1fc) *
                   (float)((double)CONCAT44(0x43300000,(iVar2 + 2) - iVar10 ^ 0x80000000) -
                          4503601774854144.0)) /
                   (float)((double)CONCAT44(0x43300000,uVar6) - 4503601774854144.0);
              *(float *)(iVar3 + 0x208) =
                   (*(float *)(iVar1 + 0x1fc) *
                    (float)((double)CONCAT44(0x43300000,iVar12 - (iVar2 + 3) ^ 0x80000000) -
                           4503601774854144.0) +
                   *(float *)(this + iVar12 * 4 + 0x1fc) *
                   (float)((double)CONCAT44(0x43300000,(iVar2 + 3) - iVar10 ^ 0x80000000) -
                          4503601774854144.0)) /
                   (float)((double)CONCAT44(0x43300000,uVar6) - 4503601774854144.0);
              *(float *)(iVar3 + 0x20c) =
                   (*(float *)(iVar1 + 0x1fc) *
                    (float)((double)CONCAT44(0x43300000,iVar12 - (iVar2 + 4) ^ 0x80000000) -
                           4503601774854144.0) +
                   *(float *)(this + iVar12 * 4 + 0x1fc) *
                   (float)((double)CONCAT44(0x43300000,(iVar2 + 4) - iVar10 ^ 0x80000000) -
                          4503601774854144.0)) /
                   (float)((double)CONCAT44(0x43300000,uVar6) - 4503601774854144.0);
              *(float *)(iVar3 + 0x210) =
                   (*(float *)(iVar1 + 0x1fc) *
                    (float)((double)CONCAT44(0x43300000,iVar12 - (iVar2 + 5) ^ 0x80000000) -
                           4503601774854144.0) +
                   *(float *)(this + iVar12 * 4 + 0x1fc) *
                   (float)((double)CONCAT44(0x43300000,(iVar2 + 5) - iVar10 ^ 0x80000000) -
                          4503601774854144.0)) /
                   (float)((double)CONCAT44(0x43300000,uVar6) - 4503601774854144.0);
              uVar13 = uVar13 + 8;
              *(float *)(iVar3 + 0x214) =
                   (*(float *)(iVar1 + 0x1fc) *
                    (float)((double)CONCAT44(0x43300000,iVar12 - (iVar2 + 6) ^ 0x80000000) -
                           4503601774854144.0) +
                   *(float *)(this + iVar12 * 4 + 0x1fc) *
                   (float)((double)CONCAT44(0x43300000,(iVar2 + 6) - iVar10 ^ 0x80000000) -
                          4503601774854144.0)) /
                   (float)((double)CONCAT44(0x43300000,uVar6) - 4503601774854144.0);
              *(float *)(iVar3 + 0x218) =
                   (*(float *)(iVar1 + 0x1fc) *
                    (float)((double)CONCAT44(0x43300000,iVar12 - (iVar2 + 7) ^ 0x80000000) -
                           4503601774854144.0) +
                   *(float *)(this + iVar12 * 4 + 0x1fc) *
                   (float)((double)CONCAT44(0x43300000,(iVar2 + 7) - iVar10 ^ 0x80000000) -
                          4503601774854144.0)) /
                   (float)((double)CONCAT44(0x43300000,uVar6) - 4503601774854144.0);
              lVar7 = lVar7 + 0x20;
              uVar15 = uVar15 - 1;
            } while (uVar15 != 0);
          }
        }
      }
      lVar7 = (uVar11 + 1) - uVar13;
      lVar14 = lVar8 + (uVar13 & 0x3fffffff) * 4;
      if ((int)uVar13 <= iVar12) {
        do {
          iVar1 = (int)uVar13;
          uVar13 = uVar13 + 1;
          *(float *)((int)lVar14 + 0x1fc) =
               (*(float *)(this + (int)((uVar9 & 0xffffffff) << 2) + 0x1fc) *
                (float)((double)CONCAT44(0x43300000,iVar12 - iVar1 ^ 0x80000000) -
                       4503601774854144.0) +
               *(float *)(this + (int)((uVar11 & 0xffffffff) << 2) + 0x1fc) *
               (float)((double)CONCAT44(0x43300000,iVar1 - iVar10 ^ 0x80000000) - 4503601774854144.0
                      )) /
               (float)((double)CONCAT44(0x43300000,uVar4 ^ 0x80000000) - 4503601774854144.0);
          lVar14 = lVar14 + 4;
          lVar7 = lVar7 + -1;
        } while (lVar7 != 0);
      }
    }
  }
  *(float *)(this + 0x2ec) = 1.0;
  *(uint *)(this + 0x394) = *(uint *)(this + 0x394) | 0x10000000;
  uVar11 = 0;
  while (uVar9 = uVar11, iVar10 = (int)uVar9, iVar10 < 100) {
    uVar11 = uVar9 + 1;
    lVar7 = 0x65 - uVar11;
    if ((int)uVar11 < 0x65) {
      do {
        if ((1 << ((uint)uVar11 & 0x1f) & *(uint *)(this + ((int)(uint)uVar11 >> 5) * 4 + 0x390)) !=
            0) break;
        uVar11 = uVar11 + 1;
        lVar7 = lVar7 + -1;
      } while (lVar7 != 0);
    }
    if (((int)uVar11 == 0x65) &&
       (uVar11 = uVar11 - 1,
       (1 << ((uint)uVar11 & 0x1f) & *(uint *)(this + ((int)(uint)uVar11 >> 5) * 4 + 0x390)) == 0))
    {
      *(undefined4 *)(this + (int)((uVar11 & 0xffffffff) << 2) + 0x1fc) =
           *(undefined4 *)(this + (int)((uVar9 & 0xffffffff) << 2) + 0x1fc);
    }
    iVar12 = (int)uVar11;
    if (iVar10 <= iVar12) {
      uVar4 = iVar12 - iVar10;
      uVar13 = uVar9;
      if (8 < (int)(uVar4 + 1)) {
        bVar5 = false;
        if ((iVar12 < 0x7fffffff) && (iVar10 < 0x7fffffff)) {
          bVar5 = true;
        }
        if (bVar5) {
          uVar15 = (uVar11 - uVar9 << 0x20) >> 0x23;
          lVar14 = lVar8 + (uVar9 & 0x3fffffff) * 4;
          uVar6 = uVar4 ^ 0x80000000;
          lVar7 = lVar14;
          if (iVar10 <= iVar12 + -8) {
            do {
              iVar2 = (int)uVar13;
              iVar1 = (int)lVar14;
              iVar3 = (int)lVar7;
              *(float *)(iVar3 + 0x1fc) =
                   (*(float *)(iVar1 + 0x1fc) *
                    (float)((double)CONCAT44(0x43300000,iVar12 - iVar2 ^ 0x80000000) -
                           4503601774854144.0) +
                   *(float *)(this + iVar12 * 4 + 0x1fc) *
                   (float)((double)CONCAT44(0x43300000,iVar2 - iVar10 ^ 0x80000000) -
                          4503601774854144.0)) /
                   (float)((double)CONCAT44(0x43300000,uVar6) - 4503601774854144.0);
              *(float *)(iVar3 + 0x200) =
                   (*(float *)(iVar1 + 0x1fc) *
                    (float)((double)CONCAT44(0x43300000,iVar12 - (iVar2 + 1) ^ 0x80000000) -
                           4503601774854144.0) +
                   *(float *)(this + iVar12 * 4 + 0x1fc) *
                   (float)((double)CONCAT44(0x43300000,(iVar2 + 1) - iVar10 ^ 0x80000000) -
                          4503601774854144.0)) /
                   (float)((double)CONCAT44(0x43300000,uVar6) - 4503601774854144.0);
              *(float *)(iVar3 + 0x204) =
                   (*(float *)(iVar1 + 0x1fc) *
                    (float)((double)CONCAT44(0x43300000,iVar12 - (iVar2 + 2) ^ 0x80000000) -
                           4503601774854144.0) +
                   *(float *)(this + iVar12 * 4 + 0x1fc) *
                   (float)((double)CONCAT44(0x43300000,(iVar2 + 2) - iVar10 ^ 0x80000000) -
                          4503601774854144.0)) /
                   (float)((double)CONCAT44(0x43300000,uVar6) - 4503601774854144.0);
              *(float *)(iVar3 + 0x208) =
                   (*(float *)(iVar1 + 0x1fc) *
                    (float)((double)CONCAT44(0x43300000,iVar12 - (iVar2 + 3) ^ 0x80000000) -
                           4503601774854144.0) +
                   *(float *)(this + iVar12 * 4 + 0x1fc) *
                   (float)((double)CONCAT44(0x43300000,(iVar2 + 3) - iVar10 ^ 0x80000000) -
                          4503601774854144.0)) /
                   (float)((double)CONCAT44(0x43300000,uVar6) - 4503601774854144.0);
              *(float *)(iVar3 + 0x20c) =
                   (*(float *)(iVar1 + 0x1fc) *
                    (float)((double)CONCAT44(0x43300000,iVar12 - (iVar2 + 4) ^ 0x80000000) -
                           4503601774854144.0) +
                   *(float *)(this + iVar12 * 4 + 0x1fc) *
                   (float)((double)CONCAT44(0x43300000,(iVar2 + 4) - iVar10 ^ 0x80000000) -
                          4503601774854144.0)) /
                   (float)((double)CONCAT44(0x43300000,uVar6) - 4503601774854144.0);
              *(float *)(iVar3 + 0x210) =
                   (*(float *)(iVar1 + 0x1fc) *
                    (float)((double)CONCAT44(0x43300000,iVar12 - (iVar2 + 5) ^ 0x80000000) -
                           4503601774854144.0) +
                   *(float *)(this + iVar12 * 4 + 0x1fc) *
                   (float)((double)CONCAT44(0x43300000,(iVar2 + 5) - iVar10 ^ 0x80000000) -
                          4503601774854144.0)) /
                   (float)((double)CONCAT44(0x43300000,uVar6) - 4503601774854144.0);
              uVar13 = uVar13 + 8;
              *(float *)(iVar3 + 0x214) =
                   (*(float *)(iVar1 + 0x1fc) *
                    (float)((double)CONCAT44(0x43300000,iVar12 - (iVar2 + 6) ^ 0x80000000) -
                           4503601774854144.0) +
                   *(float *)(this + iVar12 * 4 + 0x1fc) *
                   (float)((double)CONCAT44(0x43300000,(iVar2 + 6) - iVar10 ^ 0x80000000) -
                          4503601774854144.0)) /
                   (float)((double)CONCAT44(0x43300000,uVar6) - 4503601774854144.0);
              *(float *)(iVar3 + 0x218) =
                   (*(float *)(iVar1 + 0x1fc) *
                    (float)((double)CONCAT44(0x43300000,iVar12 - (iVar2 + 7) ^ 0x80000000) -
                           4503601774854144.0) +
                   *(float *)(this + iVar12 * 4 + 0x1fc) *
                   (float)((double)CONCAT44(0x43300000,(iVar2 + 7) - iVar10 ^ 0x80000000) -
                          4503601774854144.0)) /
                   (float)((double)CONCAT44(0x43300000,uVar6) - 4503601774854144.0);
              lVar7 = lVar7 + 0x20;
              uVar15 = uVar15 - 1;
            } while (uVar15 != 0);
          }
        }
      }
      lVar7 = (uVar11 + 1) - uVar13;
      lVar14 = lVar8 + (uVar13 & 0x3fffffff) * 4;
      if ((int)uVar13 <= iVar12) {
        do {
          iVar1 = (int)uVar13;
          uVar13 = uVar13 + 1;
          *(float *)((int)lVar14 + 0x1fc) =
               (*(float *)(this + (int)((uVar9 & 0xffffffff) << 2) + 0x1fc) *
                (float)((double)CONCAT44(0x43300000,iVar12 - iVar1 ^ 0x80000000) -
                       4503601774854144.0) +
               *(float *)(this + (int)((uVar11 & 0xffffffff) << 2) + 0x1fc) *
               (float)((double)CONCAT44(0x43300000,iVar1 - iVar10 ^ 0x80000000) - 4503601774854144.0
                      )) /
               (float)((double)CONCAT44(0x43300000,uVar4 ^ 0x80000000) - 4503601774854144.0);
          lVar14 = lVar14 + 4;
          lVar7 = lVar7 + -1;
        } while (lVar7 != 0);
      }
    }
  }
  *(float *)(this + 0x350) = 0.85;
  *(uint *)(this + 0x398) = *(uint *)(this + 0x398) | 0x200000;
  uVar11 = 0;
  while (uVar9 = uVar11, iVar10 = (int)uVar9, iVar10 < 100) {
    uVar11 = uVar9 + 1;
    lVar7 = 0x65 - uVar11;
    if ((int)uVar11 < 0x65) {
      do {
        if ((1 << ((uint)uVar11 & 0x1f) & *(uint *)(this + ((int)(uint)uVar11 >> 5) * 4 + 0x390)) !=
            0) break;
        uVar11 = uVar11 + 1;
        lVar7 = lVar7 + -1;
      } while (lVar7 != 0);
    }
    if (((int)uVar11 == 0x65) &&
       (uVar11 = uVar11 - 1,
       (1 << ((uint)uVar11 & 0x1f) & *(uint *)(this + ((int)(uint)uVar11 >> 5) * 4 + 0x390)) == 0))
    {
      *(undefined4 *)(this + (int)((uVar11 & 0xffffffff) << 2) + 0x1fc) =
           *(undefined4 *)(this + (int)((uVar9 & 0xffffffff) << 2) + 0x1fc);
    }
    iVar12 = (int)uVar11;
    if (iVar10 <= iVar12) {
      uVar4 = iVar12 - iVar10;
      uVar13 = uVar9;
      if (8 < (int)(uVar4 + 1)) {
        bVar5 = false;
        if ((iVar12 < 0x7fffffff) && (iVar10 < 0x7fffffff)) {
          bVar5 = true;
        }
        if (bVar5) {
          uVar15 = (uVar11 - uVar9 << 0x20) >> 0x23;
          lVar14 = lVar8 + (uVar9 & 0x3fffffff) * 4;
          uVar6 = uVar4 ^ 0x80000000;
          lVar7 = lVar14;
          if (iVar10 <= iVar12 + -8) {
            do {
              iVar2 = (int)uVar13;
              iVar1 = (int)lVar14;
              iVar3 = (int)lVar7;
              *(float *)(iVar3 + 0x1fc) =
                   (*(float *)(iVar1 + 0x1fc) *
                    (float)((double)CONCAT44(0x43300000,iVar12 - iVar2 ^ 0x80000000) -
                           4503601774854144.0) +
                   *(float *)(this + iVar12 * 4 + 0x1fc) *
                   (float)((double)CONCAT44(0x43300000,iVar2 - iVar10 ^ 0x80000000) -
                          4503601774854144.0)) /
                   (float)((double)CONCAT44(0x43300000,uVar6) - 4503601774854144.0);
              *(float *)(iVar3 + 0x200) =
                   (*(float *)(iVar1 + 0x1fc) *
                    (float)((double)CONCAT44(0x43300000,iVar12 - (iVar2 + 1) ^ 0x80000000) -
                           4503601774854144.0) +
                   *(float *)(this + iVar12 * 4 + 0x1fc) *
                   (float)((double)CONCAT44(0x43300000,(iVar2 + 1) - iVar10 ^ 0x80000000) -
                          4503601774854144.0)) /
                   (float)((double)CONCAT44(0x43300000,uVar6) - 4503601774854144.0);
              *(float *)(iVar3 + 0x204) =
                   (*(float *)(iVar1 + 0x1fc) *
                    (float)((double)CONCAT44(0x43300000,iVar12 - (iVar2 + 2) ^ 0x80000000) -
                           4503601774854144.0) +
                   *(float *)(this + iVar12 * 4 + 0x1fc) *
                   (float)((double)CONCAT44(0x43300000,(iVar2 + 2) - iVar10 ^ 0x80000000) -
                          4503601774854144.0)) /
                   (float)((double)CONCAT44(0x43300000,uVar6) - 4503601774854144.0);
              *(float *)(iVar3 + 0x208) =
                   (*(float *)(iVar1 + 0x1fc) *
                    (float)((double)CONCAT44(0x43300000,iVar12 - (iVar2 + 3) ^ 0x80000000) -
                           4503601774854144.0) +
                   *(float *)(this + iVar12 * 4 + 0x1fc) *
                   (float)((double)CONCAT44(0x43300000,(iVar2 + 3) - iVar10 ^ 0x80000000) -
                          4503601774854144.0)) /
                   (float)((double)CONCAT44(0x43300000,uVar6) - 4503601774854144.0);
              *(float *)(iVar3 + 0x20c) =
                   (*(float *)(iVar1 + 0x1fc) *
                    (float)((double)CONCAT44(0x43300000,iVar12 - (iVar2 + 4) ^ 0x80000000) -
                           4503601774854144.0) +
                   *(float *)(this + iVar12 * 4 + 0x1fc) *
                   (float)((double)CONCAT44(0x43300000,(iVar2 + 4) - iVar10 ^ 0x80000000) -
                          4503601774854144.0)) /
                   (float)((double)CONCAT44(0x43300000,uVar6) - 4503601774854144.0);
              *(float *)(iVar3 + 0x210) =
                   (*(float *)(iVar1 + 0x1fc) *
                    (float)((double)CONCAT44(0x43300000,iVar12 - (iVar2 + 5) ^ 0x80000000) -
                           4503601774854144.0) +
                   *(float *)(this + iVar12 * 4 + 0x1fc) *
                   (float)((double)CONCAT44(0x43300000,(iVar2 + 5) - iVar10 ^ 0x80000000) -
                          4503601774854144.0)) /
                   (float)((double)CONCAT44(0x43300000,uVar6) - 4503601774854144.0);
              uVar13 = uVar13 + 8;
              *(float *)(iVar3 + 0x214) =
                   (*(float *)(iVar1 + 0x1fc) *
                    (float)((double)CONCAT44(0x43300000,iVar12 - (iVar2 + 6) ^ 0x80000000) -
                           4503601774854144.0) +
                   *(float *)(this + iVar12 * 4 + 0x1fc) *
                   (float)((double)CONCAT44(0x43300000,(iVar2 + 6) - iVar10 ^ 0x80000000) -
                          4503601774854144.0)) /
                   (float)((double)CONCAT44(0x43300000,uVar6) - 4503601774854144.0);
              *(float *)(iVar3 + 0x218) =
                   (*(float *)(iVar1 + 0x1fc) *
                    (float)((double)CONCAT44(0x43300000,iVar12 - (iVar2 + 7) ^ 0x80000000) -
                           4503601774854144.0) +
                   *(float *)(this + iVar12 * 4 + 0x1fc) *
                   (float)((double)CONCAT44(0x43300000,(iVar2 + 7) - iVar10 ^ 0x80000000) -
                          4503601774854144.0)) /
                   (float)((double)CONCAT44(0x43300000,uVar6) - 4503601774854144.0);
              lVar7 = lVar7 + 0x20;
              uVar15 = uVar15 - 1;
            } while (uVar15 != 0);
          }
        }
      }
      lVar7 = (uVar11 + 1) - uVar13;
      lVar14 = lVar8 + (uVar13 & 0x3fffffff) * 4;
      if ((int)uVar13 <= iVar12) {
        do {
          iVar1 = (int)uVar13;
          uVar13 = uVar13 + 1;
          *(float *)((int)lVar14 + 0x1fc) =
               (*(float *)(this + (int)((uVar9 & 0xffffffff) << 2) + 0x1fc) *
                (float)((double)CONCAT44(0x43300000,iVar12 - iVar1 ^ 0x80000000) -
                       4503601774854144.0) +
               *(float *)(this + (int)((uVar11 & 0xffffffff) << 2) + 0x1fc) *
               (float)((double)CONCAT44(0x43300000,iVar1 - iVar10 ^ 0x80000000) - 4503601774854144.0
                      )) /
               (float)((double)CONCAT44(0x43300000,uVar4 ^ 0x80000000) - 4503601774854144.0);
          lVar14 = lVar14 + 4;
          lVar7 = lVar7 + -1;
        } while (lVar7 != 0);
      }
    }
  }
  *(float *)(this + 0x38c) = 0.7;
  *(uint *)(this + 0x39c) = *(uint *)(this + 0x39c) | 0x10;
  uVar11 = 0;
  while (uVar9 = uVar11, iVar10 = (int)uVar9, iVar10 < 100) {
    uVar11 = uVar9 + 1;
    lVar7 = 0x65 - uVar11;
    if ((int)uVar11 < 0x65) {
      do {
        if ((1 << ((uint)uVar11 & 0x1f) & *(uint *)(this + ((int)(uint)uVar11 >> 5) * 4 + 0x390)) !=
            0) break;
        uVar11 = uVar11 + 1;
        lVar7 = lVar7 + -1;
      } while (lVar7 != 0);
    }
    if (((int)uVar11 == 0x65) &&
       (uVar11 = uVar11 - 1,
       (1 << ((uint)uVar11 & 0x1f) & *(uint *)(this + ((int)(uint)uVar11 >> 5) * 4 + 0x390)) == 0))
    {
      *(undefined4 *)(this + (int)((uVar11 & 0xffffffff) << 2) + 0x1fc) =
           *(undefined4 *)(this + (int)((uVar9 & 0xffffffff) << 2) + 0x1fc);
    }
    iVar12 = (int)uVar11;
    if (iVar10 <= iVar12) {
      uVar4 = iVar12 - iVar10;
      uVar13 = uVar9;
      if (8 < (int)(uVar4 + 1)) {
        bVar5 = false;
        if ((iVar12 < 0x7fffffff) && (iVar10 < 0x7fffffff)) {
          bVar5 = true;
        }
        if (bVar5) {
          uVar15 = (uVar11 - uVar9 << 0x20) >> 0x23;
          lVar14 = lVar8 + (uVar9 & 0x3fffffff) * 4;
          uVar6 = uVar4 ^ 0x80000000;
          lVar7 = lVar14;
          if (iVar10 <= iVar12 + -8) {
            do {
              iVar2 = (int)uVar13;
              iVar1 = (int)lVar14;
              iVar3 = (int)lVar7;
              *(float *)(iVar3 + 0x1fc) =
                   (*(float *)(iVar1 + 0x1fc) *
                    (float)((double)CONCAT44(0x43300000,iVar12 - iVar2 ^ 0x80000000) -
                           4503601774854144.0) +
                   *(float *)(this + iVar12 * 4 + 0x1fc) *
                   (float)((double)CONCAT44(0x43300000,iVar2 - iVar10 ^ 0x80000000) -
                          4503601774854144.0)) /
                   (float)((double)CONCAT44(0x43300000,uVar6) - 4503601774854144.0);
              *(float *)(iVar3 + 0x200) =
                   (*(float *)(iVar1 + 0x1fc) *
                    (float)((double)CONCAT44(0x43300000,iVar12 - (iVar2 + 1) ^ 0x80000000) -
                           4503601774854144.0) +
                   *(float *)(this + iVar12 * 4 + 0x1fc) *
                   (float)((double)CONCAT44(0x43300000,(iVar2 + 1) - iVar10 ^ 0x80000000) -
                          4503601774854144.0)) /
                   (float)((double)CONCAT44(0x43300000,uVar6) - 4503601774854144.0);
              *(float *)(iVar3 + 0x204) =
                   (*(float *)(iVar1 + 0x1fc) *
                    (float)((double)CONCAT44(0x43300000,iVar12 - (iVar2 + 2) ^ 0x80000000) -
                           4503601774854144.0) +
                   *(float *)(this + iVar12 * 4 + 0x1fc) *
                   (float)((double)CONCAT44(0x43300000,(iVar2 + 2) - iVar10 ^ 0x80000000) -
                          4503601774854144.0)) /
                   (float)((double)CONCAT44(0x43300000,uVar6) - 4503601774854144.0);
              *(float *)(iVar3 + 0x208) =
                   (*(float *)(iVar1 + 0x1fc) *
                    (float)((double)CONCAT44(0x43300000,iVar12 - (iVar2 + 3) ^ 0x80000000) -
                           4503601774854144.0) +
                   *(float *)(this + iVar12 * 4 + 0x1fc) *
                   (float)((double)CONCAT44(0x43300000,(iVar2 + 3) - iVar10 ^ 0x80000000) -
                          4503601774854144.0)) /
                   (float)((double)CONCAT44(0x43300000,uVar6) - 4503601774854144.0);
              *(float *)(iVar3 + 0x20c) =
                   (*(float *)(iVar1 + 0x1fc) *
                    (float)((double)CONCAT44(0x43300000,iVar12 - (iVar2 + 4) ^ 0x80000000) -
                           4503601774854144.0) +
                   *(float *)(this + iVar12 * 4 + 0x1fc) *
                   (float)((double)CONCAT44(0x43300000,(iVar2 + 4) - iVar10 ^ 0x80000000) -
                          4503601774854144.0)) /
                   (float)((double)CONCAT44(0x43300000,uVar6) - 4503601774854144.0);
              *(float *)(iVar3 + 0x210) =
                   (*(float *)(iVar1 + 0x1fc) *
                    (float)((double)CONCAT44(0x43300000,iVar12 - (iVar2 + 5) ^ 0x80000000) -
                           4503601774854144.0) +
                   *(float *)(this + iVar12 * 4 + 0x1fc) *
                   (float)((double)CONCAT44(0x43300000,(iVar2 + 5) - iVar10 ^ 0x80000000) -
                          4503601774854144.0)) /
                   (float)((double)CONCAT44(0x43300000,uVar6) - 4503601774854144.0);
              uVar13 = uVar13 + 8;
              *(float *)(iVar3 + 0x214) =
                   (*(float *)(iVar1 + 0x1fc) *
                    (float)((double)CONCAT44(0x43300000,iVar12 - (iVar2 + 6) ^ 0x80000000) -
                           4503601774854144.0) +
                   *(float *)(this + iVar12 * 4 + 0x1fc) *
                   (float)((double)CONCAT44(0x43300000,(iVar2 + 6) - iVar10 ^ 0x80000000) -
                          4503601774854144.0)) /
                   (float)((double)CONCAT44(0x43300000,uVar6) - 4503601774854144.0);
              *(float *)(iVar3 + 0x218) =
                   (*(float *)(iVar1 + 0x1fc) *
                    (float)((double)CONCAT44(0x43300000,iVar12 - (iVar2 + 7) ^ 0x80000000) -
                           4503601774854144.0) +
                   *(float *)(this + iVar12 * 4 + 0x1fc) *
                   (float)((double)CONCAT44(0x43300000,(iVar2 + 7) - iVar10 ^ 0x80000000) -
                          4503601774854144.0)) /
                   (float)((double)CONCAT44(0x43300000,uVar6) - 4503601774854144.0);
              lVar7 = lVar7 + 0x20;
              uVar15 = uVar15 - 1;
            } while (uVar15 != 0);
          }
        }
      }
      lVar7 = (uVar11 + 1) - uVar13;
      lVar14 = lVar8 + (uVar13 & 0x3fffffff) * 4;
      if ((int)uVar13 <= iVar12) {
        do {
          iVar1 = (int)uVar13;
          uVar13 = uVar13 + 1;
          *(float *)((int)lVar14 + 0x1fc) =
               (*(float *)(this + (int)((uVar9 & 0xffffffff) << 2) + 0x1fc) *
                (float)((double)CONCAT44(0x43300000,iVar12 - iVar1 ^ 0x80000000) -
                       4503601774854144.0) +
               *(float *)(this + (int)((uVar11 & 0xffffffff) << 2) + 0x1fc) *
               (float)((double)CONCAT44(0x43300000,iVar1 - iVar10 ^ 0x80000000) - 4503601774854144.0
                      )) /
               (float)((double)CONCAT44(0x43300000,uVar4 ^ 0x80000000) - 4503601774854144.0);
          lVar14 = lVar14 + 4;
          lVar7 = lVar7 + -1;
        } while (lVar7 != 0);
      }
    }
  }
  *(float *)(this + 0x40c) = 3.5;
  *(uint *)(this + 0x550) = *(uint *)(this + 0x550) | 0x100000;
  uVar11 = 0;
  while (uVar9 = uVar11, iVar10 = (int)uVar9, iVar10 < 100) {
    uVar11 = uVar9 + 1;
    lVar7 = 0x65 - uVar11;
    if ((int)uVar11 < 0x65) {
      do {
        if ((1 << ((uint)uVar11 & 0x1f) & *(uint *)(this + ((int)(uint)uVar11 >> 5) * 4 + 0x550)) !=
            0) break;
        uVar11 = uVar11 + 1;
        lVar7 = lVar7 + -1;
      } while (lVar7 != 0);
    }
    if (((int)uVar11 == 0x65) &&
       (uVar11 = uVar11 - 1,
       (1 << ((uint)uVar11 & 0x1f) & *(uint *)(this + ((int)(uint)uVar11 >> 5) * 4 + 0x550)) == 0))
    {
      *(undefined4 *)(this + (int)((uVar11 & 0xffffffff) << 2) + 0x3bc) =
           *(undefined4 *)(this + (int)((uVar9 & 0xffffffff) << 2) + 0x3bc);
    }
    iVar12 = (int)uVar11;
    if (iVar10 <= iVar12) {
      uVar4 = iVar12 - iVar10;
      uVar13 = uVar9;
      if (8 < (int)(uVar4 + 1)) {
        bVar5 = false;
        if ((iVar12 < 0x7fffffff) && (iVar10 < 0x7fffffff)) {
          bVar5 = true;
        }
        if (bVar5) {
          uVar15 = (uVar11 - uVar9 << 0x20) >> 0x23;
          lVar14 = lVar8 + (uVar9 & 0x3fffffff) * 4;
          uVar6 = uVar4 ^ 0x80000000;
          lVar7 = lVar14;
          if (iVar10 <= iVar12 + -8) {
            do {
              iVar2 = (int)uVar13;
              iVar1 = (int)lVar14;
              iVar3 = (int)lVar7;
              *(float *)(iVar3 + 0x3bc) =
                   (*(float *)(iVar1 + 0x3bc) *
                    (float)((double)CONCAT44(0x43300000,iVar12 - iVar2 ^ 0x80000000) -
                           4503601774854144.0) +
                   *(float *)(this + iVar12 * 4 + 0x3bc) *
                   (float)((double)CONCAT44(0x43300000,iVar2 - iVar10 ^ 0x80000000) -
                          4503601774854144.0)) /
                   (float)((double)CONCAT44(0x43300000,uVar6) - 4503601774854144.0);
              *(float *)(iVar3 + 0x3c0) =
                   (*(float *)(iVar1 + 0x3bc) *
                    (float)((double)CONCAT44(0x43300000,iVar12 - (iVar2 + 1) ^ 0x80000000) -
                           4503601774854144.0) +
                   *(float *)(this + iVar12 * 4 + 0x3bc) *
                   (float)((double)CONCAT44(0x43300000,(iVar2 + 1) - iVar10 ^ 0x80000000) -
                          4503601774854144.0)) /
                   (float)((double)CONCAT44(0x43300000,uVar6) - 4503601774854144.0);
              *(float *)(iVar3 + 0x3c4) =
                   (*(float *)(iVar1 + 0x3bc) *
                    (float)((double)CONCAT44(0x43300000,iVar12 - (iVar2 + 2) ^ 0x80000000) -
                           4503601774854144.0) +
                   *(float *)(this + iVar12 * 4 + 0x3bc) *
                   (float)((double)CONCAT44(0x43300000,(iVar2 + 2) - iVar10 ^ 0x80000000) -
                          4503601774854144.0)) /
                   (float)((double)CONCAT44(0x43300000,uVar6) - 4503601774854144.0);
              *(float *)(iVar3 + 0x3c8) =
                   (*(float *)(iVar1 + 0x3bc) *
                    (float)((double)CONCAT44(0x43300000,iVar12 - (iVar2 + 3) ^ 0x80000000) -
                           4503601774854144.0) +
                   *(float *)(this + iVar12 * 4 + 0x3bc) *
                   (float)((double)CONCAT44(0x43300000,(iVar2 + 3) - iVar10 ^ 0x80000000) -
                          4503601774854144.0)) /
                   (float)((double)CONCAT44(0x43300000,uVar6) - 4503601774854144.0);
              *(float *)(iVar3 + 0x3cc) =
                   (*(float *)(iVar1 + 0x3bc) *
                    (float)((double)CONCAT44(0x43300000,iVar12 - (iVar2 + 4) ^ 0x80000000) -
                           4503601774854144.0) +
                   *(float *)(this + iVar12 * 4 + 0x3bc) *
                   (float)((double)CONCAT44(0x43300000,(iVar2 + 4) - iVar10 ^ 0x80000000) -
                          4503601774854144.0)) /
                   (float)((double)CONCAT44(0x43300000,uVar6) - 4503601774854144.0);
              *(float *)(iVar3 + 0x3d0) =
                   (*(float *)(iVar1 + 0x3bc) *
                    (float)((double)CONCAT44(0x43300000,iVar12 - (iVar2 + 5) ^ 0x80000000) -
                           4503601774854144.0) +
                   *(float *)(this + iVar12 * 4 + 0x3bc) *
                   (float)((double)CONCAT44(0x43300000,(iVar2 + 5) - iVar10 ^ 0x80000000) -
                          4503601774854144.0)) /
                   (float)((double)CONCAT44(0x43300000,uVar6) - 4503601774854144.0);
              uVar13 = uVar13 + 8;
              *(float *)(iVar3 + 0x3d4) =
                   (*(float *)(iVar1 + 0x3bc) *
                    (float)((double)CONCAT44(0x43300000,iVar12 - (iVar2 + 6) ^ 0x80000000) -
                           4503601774854144.0) +
                   *(float *)(this + iVar12 * 4 + 0x3bc) *
                   (float)((double)CONCAT44(0x43300000,(iVar2 + 6) - iVar10 ^ 0x80000000) -
                          4503601774854144.0)) /
                   (float)((double)CONCAT44(0x43300000,uVar6) - 4503601774854144.0);
              *(float *)(iVar3 + 0x3d8) =
                   (*(float *)(iVar1 + 0x3bc) *
                    (float)((double)CONCAT44(0x43300000,iVar12 - (iVar2 + 7) ^ 0x80000000) -
                           4503601774854144.0) +
                   *(float *)(this + iVar12 * 4 + 0x3bc) *
                   (float)((double)CONCAT44(0x43300000,(iVar2 + 7) - iVar10 ^ 0x80000000) -
                          4503601774854144.0)) /
                   (float)((double)CONCAT44(0x43300000,uVar6) - 4503601774854144.0);
              lVar7 = lVar7 + 0x20;
              uVar15 = uVar15 - 1;
            } while (uVar15 != 0);
          }
        }
      }
      lVar7 = (uVar11 + 1) - uVar13;
      lVar14 = lVar8 + (uVar13 & 0x3fffffff) * 4;
      if ((int)uVar13 <= iVar12) {
        do {
          iVar1 = (int)uVar13;
          uVar13 = uVar13 + 1;
          *(float *)((int)lVar14 + 0x3bc) =
               (*(float *)(this + (int)((uVar9 & 0xffffffff) << 2) + 0x3bc) *
                (float)((double)CONCAT44(0x43300000,iVar12 - iVar1 ^ 0x80000000) -
                       4503601774854144.0) +
               *(float *)(this + (int)((uVar11 & 0xffffffff) << 2) + 0x3bc) *
               (float)((double)CONCAT44(0x43300000,iVar1 - iVar10 ^ 0x80000000) - 4503601774854144.0
                      )) /
               (float)((double)CONCAT44(0x43300000,uVar4 ^ 0x80000000) - 4503601774854144.0);
          lVar14 = lVar14 + 4;
          lVar7 = lVar7 + -1;
        } while (lVar7 != 0);
      }
    }
  }
  *(float *)(this + 0x45c) = 2.2;
  *(uint *)(this + 0x554) = *(uint *)(this + 0x554) | 0x100;
  uVar11 = 0;
  while (uVar9 = uVar11, iVar10 = (int)uVar9, iVar10 < 100) {
    uVar11 = uVar9 + 1;
    lVar7 = 0x65 - uVar11;
    if ((int)uVar11 < 0x65) {
      do {
        if ((1 << ((uint)uVar11 & 0x1f) & *(uint *)(this + ((int)(uint)uVar11 >> 5) * 4 + 0x550)) !=
            0) break;
        uVar11 = uVar11 + 1;
        lVar7 = lVar7 + -1;
      } while (lVar7 != 0);
    }
    if (((int)uVar11 == 0x65) &&
       (uVar11 = uVar11 - 1,
       (1 << ((uint)uVar11 & 0x1f) & *(uint *)(this + ((int)(uint)uVar11 >> 5) * 4 + 0x550)) == 0))
    {
      *(undefined4 *)(this + (int)((uVar11 & 0xffffffff) << 2) + 0x3bc) =
           *(undefined4 *)(this + (int)((uVar9 & 0xffffffff) << 2) + 0x3bc);
    }
    iVar12 = (int)uVar11;
    if (iVar10 <= iVar12) {
      uVar4 = iVar12 - iVar10;
      uVar13 = uVar9;
      if (8 < (int)(uVar4 + 1)) {
        bVar5 = false;
        if ((iVar12 < 0x7fffffff) && (iVar10 < 0x7fffffff)) {
          bVar5 = true;
        }
        if (bVar5) {
          uVar15 = (uVar11 - uVar9 << 0x20) >> 0x23;
          lVar14 = lVar8 + (uVar9 & 0x3fffffff) * 4;
          uVar6 = uVar4 ^ 0x80000000;
          lVar7 = lVar14;
          if (iVar10 <= iVar12 + -8) {
            do {
              iVar2 = (int)uVar13;
              iVar1 = (int)lVar14;
              iVar3 = (int)lVar7;
              *(float *)(iVar3 + 0x3bc) =
                   (*(float *)(iVar1 + 0x3bc) *
                    (float)((double)CONCAT44(0x43300000,iVar12 - iVar2 ^ 0x80000000) -
                           4503601774854144.0) +
                   *(float *)(this + iVar12 * 4 + 0x3bc) *
                   (float)((double)CONCAT44(0x43300000,iVar2 - iVar10 ^ 0x80000000) -
                          4503601774854144.0)) /
                   (float)((double)CONCAT44(0x43300000,uVar6) - 4503601774854144.0);
              *(float *)(iVar3 + 0x3c0) =
                   (*(float *)(iVar1 + 0x3bc) *
                    (float)((double)CONCAT44(0x43300000,iVar12 - (iVar2 + 1) ^ 0x80000000) -
                           4503601774854144.0) +
                   *(float *)(this + iVar12 * 4 + 0x3bc) *
                   (float)((double)CONCAT44(0x43300000,(iVar2 + 1) - iVar10 ^ 0x80000000) -
                          4503601774854144.0)) /
                   (float)((double)CONCAT44(0x43300000,uVar6) - 4503601774854144.0);
              *(float *)(iVar3 + 0x3c4) =
                   (*(float *)(iVar1 + 0x3bc) *
                    (float)((double)CONCAT44(0x43300000,iVar12 - (iVar2 + 2) ^ 0x80000000) -
                           4503601774854144.0) +
                   *(float *)(this + iVar12 * 4 + 0x3bc) *
                   (float)((double)CONCAT44(0x43300000,(iVar2 + 2) - iVar10 ^ 0x80000000) -
                          4503601774854144.0)) /
                   (float)((double)CONCAT44(0x43300000,uVar6) - 4503601774854144.0);
              *(float *)(iVar3 + 0x3c8) =
                   (*(float *)(iVar1 + 0x3bc) *
                    (float)((double)CONCAT44(0x43300000,iVar12 - (iVar2 + 3) ^ 0x80000000) -
                           4503601774854144.0) +
                   *(float *)(this + iVar12 * 4 + 0x3bc) *
                   (float)((double)CONCAT44(0x43300000,(iVar2 + 3) - iVar10 ^ 0x80000000) -
                          4503601774854144.0)) /
                   (float)((double)CONCAT44(0x43300000,uVar6) - 4503601774854144.0);
              *(float *)(iVar3 + 0x3cc) =
                   (*(float *)(iVar1 + 0x3bc) *
                    (float)((double)CONCAT44(0x43300000,iVar12 - (iVar2 + 4) ^ 0x80000000) -
                           4503601774854144.0) +
                   *(float *)(this + iVar12 * 4 + 0x3bc) *
                   (float)((double)CONCAT44(0x43300000,(iVar2 + 4) - iVar10 ^ 0x80000000) -
                          4503601774854144.0)) /
                   (float)((double)CONCAT44(0x43300000,uVar6) - 4503601774854144.0);
              *(float *)(iVar3 + 0x3d0) =
                   (*(float *)(iVar1 + 0x3bc) *
                    (float)((double)CONCAT44(0x43300000,iVar12 - (iVar2 + 5) ^ 0x80000000) -
                           4503601774854144.0) +
                   *(float *)(this + iVar12 * 4 + 0x3bc) *
                   (float)((double)CONCAT44(0x43300000,(iVar2 + 5) - iVar10 ^ 0x80000000) -
                          4503601774854144.0)) /
                   (float)((double)CONCAT44(0x43300000,uVar6) - 4503601774854144.0);
              uVar13 = uVar13 + 8;
              *(float *)(iVar3 + 0x3d4) =
                   (*(float *)(iVar1 + 0x3bc) *
                    (float)((double)CONCAT44(0x43300000,iVar12 - (iVar2 + 6) ^ 0x80000000) -
                           4503601774854144.0) +
                   *(float *)(this + iVar12 * 4 + 0x3bc) *
                   (float)((double)CONCAT44(0x43300000,(iVar2 + 6) - iVar10 ^ 0x80000000) -
                          4503601774854144.0)) /
                   (float)((double)CONCAT44(0x43300000,uVar6) - 4503601774854144.0);
              *(float *)(iVar3 + 0x3d8) =
                   (*(float *)(iVar1 + 0x3bc) *
                    (float)((double)CONCAT44(0x43300000,iVar12 - (iVar2 + 7) ^ 0x80000000) -
                           4503601774854144.0) +
                   *(float *)(this + iVar12 * 4 + 0x3bc) *
                   (float)((double)CONCAT44(0x43300000,(iVar2 + 7) - iVar10 ^ 0x80000000) -
                          4503601774854144.0)) /
                   (float)((double)CONCAT44(0x43300000,uVar6) - 4503601774854144.0);
              lVar7 = lVar7 + 0x20;
              uVar15 = uVar15 - 1;
            } while (uVar15 != 0);
          }
        }
      }
      lVar7 = (uVar11 + 1) - uVar13;
      lVar14 = lVar8 + (uVar13 & 0x3fffffff) * 4;
      if ((int)uVar13 <= iVar12) {
        do {
          iVar1 = (int)uVar13;
          uVar13 = uVar13 + 1;
          *(float *)((int)lVar14 + 0x3bc) =
               (*(float *)(this + (int)((uVar9 & 0xffffffff) << 2) + 0x3bc) *
                (float)((double)CONCAT44(0x43300000,iVar12 - iVar1 ^ 0x80000000) -
                       4503601774854144.0) +
               *(float *)(this + (int)((uVar11 & 0xffffffff) << 2) + 0x3bc) *
               (float)((double)CONCAT44(0x43300000,iVar1 - iVar10 ^ 0x80000000) - 4503601774854144.0
                      )) /
               (float)((double)CONCAT44(0x43300000,uVar4 ^ 0x80000000) - 4503601774854144.0);
          lVar14 = lVar14 + 4;
          lVar7 = lVar7 + -1;
        } while (lVar7 != 0);
      }
    }
  }
  *(float *)(this + 0x4ac) = 1.5;
  *(uint *)(this + 0x554) = *(uint *)(this + 0x554) | 0x10000000;
  uVar11 = 0;
  while (uVar9 = uVar11, iVar10 = (int)uVar9, iVar10 < 100) {
    uVar11 = uVar9 + 1;
    lVar7 = 0x65 - uVar11;
    if ((int)uVar11 < 0x65) {
      do {
        if ((1 << ((uint)uVar11 & 0x1f) & *(uint *)(this + ((int)(uint)uVar11 >> 5) * 4 + 0x550)) !=
            0) break;
        uVar11 = uVar11 + 1;
        lVar7 = lVar7 + -1;
      } while (lVar7 != 0);
    }
    if (((int)uVar11 == 0x65) &&
       (uVar11 = uVar11 - 1,
       (1 << ((uint)uVar11 & 0x1f) & *(uint *)(this + ((int)(uint)uVar11 >> 5) * 4 + 0x550)) == 0))
    {
      *(undefined4 *)(this + (int)((uVar11 & 0xffffffff) << 2) + 0x3bc) =
           *(undefined4 *)(this + (int)((uVar9 & 0xffffffff) << 2) + 0x3bc);
    }
    iVar12 = (int)uVar11;
    if (iVar10 <= iVar12) {
      uVar4 = iVar12 - iVar10;
      uVar13 = uVar9;
      if (8 < (int)(uVar4 + 1)) {
        bVar5 = false;
        if ((iVar12 < 0x7fffffff) && (iVar10 < 0x7fffffff)) {
          bVar5 = true;
        }
        if (bVar5) {
          uVar15 = (uVar11 - uVar9 << 0x20) >> 0x23;
          lVar14 = lVar8 + (uVar9 & 0x3fffffff) * 4;
          uVar6 = uVar4 ^ 0x80000000;
          lVar7 = lVar14;
          if (iVar10 <= iVar12 + -8) {
            do {
              iVar2 = (int)uVar13;
              iVar1 = (int)lVar14;
              iVar3 = (int)lVar7;
              *(float *)(iVar3 + 0x3bc) =
                   (*(float *)(iVar1 + 0x3bc) *
                    (float)((double)CONCAT44(0x43300000,iVar12 - iVar2 ^ 0x80000000) -
                           4503601774854144.0) +
                   *(float *)(this + iVar12 * 4 + 0x3bc) *
                   (float)((double)CONCAT44(0x43300000,iVar2 - iVar10 ^ 0x80000000) -
                          4503601774854144.0)) /
                   (float)((double)CONCAT44(0x43300000,uVar6) - 4503601774854144.0);
              *(float *)(iVar3 + 0x3c0) =
                   (*(float *)(iVar1 + 0x3bc) *
                    (float)((double)CONCAT44(0x43300000,iVar12 - (iVar2 + 1) ^ 0x80000000) -
                           4503601774854144.0) +
                   *(float *)(this + iVar12 * 4 + 0x3bc) *
                   (float)((double)CONCAT44(0x43300000,(iVar2 + 1) - iVar10 ^ 0x80000000) -
                          4503601774854144.0)) /
                   (float)((double)CONCAT44(0x43300000,uVar6) - 4503601774854144.0);
              *(float *)(iVar3 + 0x3c4) =
                   (*(float *)(iVar1 + 0x3bc) *
                    (float)((double)CONCAT44(0x43300000,iVar12 - (iVar2 + 2) ^ 0x80000000) -
                           4503601774854144.0) +
                   *(float *)(this + iVar12 * 4 + 0x3bc) *
                   (float)((double)CONCAT44(0x43300000,(iVar2 + 2) - iVar10 ^ 0x80000000) -
                          4503601774854144.0)) /
                   (float)((double)CONCAT44(0x43300000,uVar6) - 4503601774854144.0);
              *(float *)(iVar3 + 0x3c8) =
                   (*(float *)(iVar1 + 0x3bc) *
                    (float)((double)CONCAT44(0x43300000,iVar12 - (iVar2 + 3) ^ 0x80000000) -
                           4503601774854144.0) +
                   *(float *)(this + iVar12 * 4 + 0x3bc) *
                   (float)((double)CONCAT44(0x43300000,(iVar2 + 3) - iVar10 ^ 0x80000000) -
                          4503601774854144.0)) /
                   (float)((double)CONCAT44(0x43300000,uVar6) - 4503601774854144.0);
              *(float *)(iVar3 + 0x3cc) =
                   (*(float *)(iVar1 + 0x3bc) *
                    (float)((double)CONCAT44(0x43300000,iVar12 - (iVar2 + 4) ^ 0x80000000) -
                           4503601774854144.0) +
                   *(float *)(this + iVar12 * 4 + 0x3bc) *
                   (float)((double)CONCAT44(0x43300000,(iVar2 + 4) - iVar10 ^ 0x80000000) -
                          4503601774854144.0)) /
                   (float)((double)CONCAT44(0x43300000,uVar6) - 4503601774854144.0);
              *(float *)(iVar3 + 0x3d0) =
                   (*(float *)(iVar1 + 0x3bc) *
                    (float)((double)CONCAT44(0x43300000,iVar12 - (iVar2 + 5) ^ 0x80000000) -
                           4503601774854144.0) +
                   *(float *)(this + iVar12 * 4 + 0x3bc) *
                   (float)((double)CONCAT44(0x43300000,(iVar2 + 5) - iVar10 ^ 0x80000000) -
                          4503601774854144.0)) /
                   (float)((double)CONCAT44(0x43300000,uVar6) - 4503601774854144.0);
              uVar13 = uVar13 + 8;
              *(float *)(iVar3 + 0x3d4) =
                   (*(float *)(iVar1 + 0x3bc) *
                    (float)((double)CONCAT44(0x43300000,iVar12 - (iVar2 + 6) ^ 0x80000000) -
                           4503601774854144.0) +
                   *(float *)(this + iVar12 * 4 + 0x3bc) *
                   (float)((double)CONCAT44(0x43300000,(iVar2 + 6) - iVar10 ^ 0x80000000) -
                          4503601774854144.0)) /
                   (float)((double)CONCAT44(0x43300000,uVar6) - 4503601774854144.0);
              *(float *)(iVar3 + 0x3d8) =
                   (*(float *)(iVar1 + 0x3bc) *
                    (float)((double)CONCAT44(0x43300000,iVar12 - (iVar2 + 7) ^ 0x80000000) -
                           4503601774854144.0) +
                   *(float *)(this + iVar12 * 4 + 0x3bc) *
                   (float)((double)CONCAT44(0x43300000,(iVar2 + 7) - iVar10 ^ 0x80000000) -
                          4503601774854144.0)) /
                   (float)((double)CONCAT44(0x43300000,uVar6) - 4503601774854144.0);
              lVar7 = lVar7 + 0x20;
              uVar15 = uVar15 - 1;
            } while (uVar15 != 0);
          }
        }
      }
      lVar7 = (uVar11 + 1) - uVar13;
      lVar14 = lVar8 + (uVar13 & 0x3fffffff) * 4;
      if ((int)uVar13 <= iVar12) {
        do {
          iVar1 = (int)uVar13;
          uVar13 = uVar13 + 1;
          *(float *)((int)lVar14 + 0x3bc) =
               (*(float *)(this + (int)((uVar9 & 0xffffffff) << 2) + 0x3bc) *
                (float)((double)CONCAT44(0x43300000,iVar12 - iVar1 ^ 0x80000000) -
                       4503601774854144.0) +
               *(float *)(this + (int)((uVar11 & 0xffffffff) << 2) + 0x3bc) *
               (float)((double)CONCAT44(0x43300000,iVar1 - iVar10 ^ 0x80000000) - 4503601774854144.0
                      )) /
               (float)((double)CONCAT44(0x43300000,uVar4 ^ 0x80000000) - 4503601774854144.0);
          lVar14 = lVar14 + 4;
          lVar7 = lVar7 + -1;
        } while (lVar7 != 0);
      }
    }
  }
  *(float *)(this + 0x4fc) = 1.1;
  *(uint *)(this + 0x558) = *(uint *)(this + 0x558) | 0x10000;
  uVar11 = 0;
  while (uVar9 = uVar11, iVar10 = (int)uVar9, iVar10 < 100) {
    uVar11 = uVar9 + 1;
    lVar7 = 0x65 - uVar11;
    if ((int)uVar11 < 0x65) {
      do {
        if ((1 << ((uint)uVar11 & 0x1f) & *(uint *)(this + ((int)(uint)uVar11 >> 5) * 4 + 0x550)) !=
            0) break;
        uVar11 = uVar11 + 1;
        lVar7 = lVar7 + -1;
      } while (lVar7 != 0);
    }
    if (((int)uVar11 == 0x65) &&
       (uVar11 = uVar11 - 1,
       (1 << ((uint)uVar11 & 0x1f) & *(uint *)(this + ((int)(uint)uVar11 >> 5) * 4 + 0x550)) == 0))
    {
      *(undefined4 *)(this + (int)((uVar11 & 0xffffffff) << 2) + 0x3bc) =
           *(undefined4 *)(this + (int)((uVar9 & 0xffffffff) << 2) + 0x3bc);
    }
    iVar12 = (int)uVar11;
    if (iVar10 <= iVar12) {
      uVar4 = iVar12 - iVar10;
      uVar13 = uVar9;
      if (8 < (int)(uVar4 + 1)) {
        bVar5 = false;
        if ((iVar12 < 0x7fffffff) && (iVar10 < 0x7fffffff)) {
          bVar5 = true;
        }
        if (bVar5) {
          uVar15 = (uVar11 - uVar9 << 0x20) >> 0x23;
          lVar14 = lVar8 + (uVar9 & 0x3fffffff) * 4;
          uVar6 = uVar4 ^ 0x80000000;
          lVar7 = lVar14;
          if (iVar10 <= iVar12 + -8) {
            do {
              iVar2 = (int)uVar13;
              iVar1 = (int)lVar14;
              iVar3 = (int)lVar7;
              *(float *)(iVar3 + 0x3bc) =
                   (*(float *)(iVar1 + 0x3bc) *
                    (float)((double)CONCAT44(0x43300000,iVar12 - iVar2 ^ 0x80000000) -
                           4503601774854144.0) +
                   *(float *)(this + iVar12 * 4 + 0x3bc) *
                   (float)((double)CONCAT44(0x43300000,iVar2 - iVar10 ^ 0x80000000) -
                          4503601774854144.0)) /
                   (float)((double)CONCAT44(0x43300000,uVar6) - 4503601774854144.0);
              *(float *)(iVar3 + 0x3c0) =
                   (*(float *)(iVar1 + 0x3bc) *
                    (float)((double)CONCAT44(0x43300000,iVar12 - (iVar2 + 1) ^ 0x80000000) -
                           4503601774854144.0) +
                   *(float *)(this + iVar12 * 4 + 0x3bc) *
                   (float)((double)CONCAT44(0x43300000,(iVar2 + 1) - iVar10 ^ 0x80000000) -
                          4503601774854144.0)) /
                   (float)((double)CONCAT44(0x43300000,uVar6) - 4503601774854144.0);
              *(float *)(iVar3 + 0x3c4) =
                   (*(float *)(iVar1 + 0x3bc) *
                    (float)((double)CONCAT44(0x43300000,iVar12 - (iVar2 + 2) ^ 0x80000000) -
                           4503601774854144.0) +
                   *(float *)(this + iVar12 * 4 + 0x3bc) *
                   (float)((double)CONCAT44(0x43300000,(iVar2 + 2) - iVar10 ^ 0x80000000) -
                          4503601774854144.0)) /
                   (float)((double)CONCAT44(0x43300000,uVar6) - 4503601774854144.0);
              *(float *)(iVar3 + 0x3c8) =
                   (*(float *)(iVar1 + 0x3bc) *
                    (float)((double)CONCAT44(0x43300000,iVar12 - (iVar2 + 3) ^ 0x80000000) -
                           4503601774854144.0) +
                   *(float *)(this + iVar12 * 4 + 0x3bc) *
                   (float)((double)CONCAT44(0x43300000,(iVar2 + 3) - iVar10 ^ 0x80000000) -
                          4503601774854144.0)) /
                   (float)((double)CONCAT44(0x43300000,uVar6) - 4503601774854144.0);
              *(float *)(iVar3 + 0x3cc) =
                   (*(float *)(iVar1 + 0x3bc) *
                    (float)((double)CONCAT44(0x43300000,iVar12 - (iVar2 + 4) ^ 0x80000000) -
                           4503601774854144.0) +
                   *(float *)(this + iVar12 * 4 + 0x3bc) *
                   (float)((double)CONCAT44(0x43300000,(iVar2 + 4) - iVar10 ^ 0x80000000) -
                          4503601774854144.0)) /
                   (float)((double)CONCAT44(0x43300000,uVar6) - 4503601774854144.0);
              *(float *)(iVar3 + 0x3d0) =
                   (*(float *)(iVar1 + 0x3bc) *
                    (float)((double)CONCAT44(0x43300000,iVar12 - (iVar2 + 5) ^ 0x80000000) -
                           4503601774854144.0) +
                   *(float *)(this + iVar12 * 4 + 0x3bc) *
                   (float)((double)CONCAT44(0x43300000,(iVar2 + 5) - iVar10 ^ 0x80000000) -
                          4503601774854144.0)) /
                   (float)((double)CONCAT44(0x43300000,uVar6) - 4503601774854144.0);
              uVar13 = uVar13 + 8;
              *(float *)(iVar3 + 0x3d4) =
                   (*(float *)(iVar1 + 0x3bc) *
                    (float)((double)CONCAT44(0x43300000,iVar12 - (iVar2 + 6) ^ 0x80000000) -
                           4503601774854144.0) +
                   *(float *)(this + iVar12 * 4 + 0x3bc) *
                   (float)((double)CONCAT44(0x43300000,(iVar2 + 6) - iVar10 ^ 0x80000000) -
                          4503601774854144.0)) /
                   (float)((double)CONCAT44(0x43300000,uVar6) - 4503601774854144.0);
              *(float *)(iVar3 + 0x3d8) =
                   (*(float *)(iVar1 + 0x3bc) *
                    (float)((double)CONCAT44(0x43300000,iVar12 - (iVar2 + 7) ^ 0x80000000) -
                           4503601774854144.0) +
                   *(float *)(this + iVar12 * 4 + 0x3bc) *
                   (float)((double)CONCAT44(0x43300000,(iVar2 + 7) - iVar10 ^ 0x80000000) -
                          4503601774854144.0)) /
                   (float)((double)CONCAT44(0x43300000,uVar6) - 4503601774854144.0);
              lVar7 = lVar7 + 0x20;
              uVar15 = uVar15 - 1;
            } while (uVar15 != 0);
          }
        }
      }
      lVar7 = (uVar11 + 1) - uVar13;
      lVar14 = lVar8 + (uVar13 & 0x3fffffff) * 4;
      if ((int)uVar13 <= iVar12) {
        do {
          iVar1 = (int)uVar13;
          uVar13 = uVar13 + 1;
          *(float *)((int)lVar14 + 0x3bc) =
               (*(float *)(this + (int)((uVar9 & 0xffffffff) << 2) + 0x3bc) *
                (float)((double)CONCAT44(0x43300000,iVar12 - iVar1 ^ 0x80000000) -
                       4503601774854144.0) +
               *(float *)(this + (int)((uVar11 & 0xffffffff) << 2) + 0x3bc) *
               (float)((double)CONCAT44(0x43300000,iVar1 - iVar10 ^ 0x80000000) - 4503601774854144.0
                      )) /
               (float)((double)CONCAT44(0x43300000,uVar4 ^ 0x80000000) - 4503601774854144.0);
          lVar14 = lVar14 + 4;
          lVar7 = lVar7 + -1;
        } while (lVar7 != 0);
      }
    }
  }
  *(float *)(this + 0x54c) = 0.94;
  *(uint *)(this + 0x55c) = *(uint *)(this + 0x55c) | 0x10;
  uVar11 = 0;
  do {
    uVar9 = uVar11;
    iVar10 = (int)uVar9;
    if (99 < iVar10) {
      return;
    }
    uVar11 = uVar9 + 1;
    lVar7 = 0x65 - uVar11;
    if ((int)uVar11 < 0x65) {
      do {
        if ((1 << ((uint)uVar11 & 0x1f) & *(uint *)(this + ((int)(uint)uVar11 >> 5) * 4 + 0x550)) !=
            0) break;
        uVar11 = uVar11 + 1;
        lVar7 = lVar7 + -1;
      } while (lVar7 != 0);
    }
    if (((int)uVar11 == 0x65) &&
       (uVar11 = uVar11 - 1,
       (1 << ((uint)uVar11 & 0x1f) & *(uint *)(this + ((int)(uint)uVar11 >> 5) * 4 + 0x550)) == 0))
    {
      *(undefined4 *)(this + (int)((uVar11 & 0xffffffff) << 2) + 0x3bc) =
           *(undefined4 *)(this + (int)((uVar9 & 0xffffffff) << 2) + 0x3bc);
    }
    iVar12 = (int)uVar11;
    if (iVar10 <= iVar12) {
      uVar4 = iVar12 - iVar10;
      uVar13 = uVar9;
      if (8 < (int)(uVar4 + 1)) {
        bVar5 = false;
        if ((iVar12 < 0x7fffffff) && (iVar10 < 0x7fffffff)) {
          bVar5 = true;
        }
        if (bVar5) {
          uVar15 = (uVar11 - uVar9 << 0x20) >> 0x23;
          lVar14 = lVar8 + (uVar9 & 0x3fffffff) * 4;
          uVar6 = uVar4 ^ 0x80000000;
          lVar7 = lVar14;
          if (iVar10 <= iVar12 + -8) {
            do {
              iVar2 = (int)uVar13;
              iVar1 = (int)lVar14;
              iVar3 = (int)lVar7;
              *(float *)(iVar3 + 0x3bc) =
                   (*(float *)(iVar1 + 0x3bc) *
                    (float)((double)CONCAT44(0x43300000,iVar12 - iVar2 ^ 0x80000000) -
                           4503601774854144.0) +
                   *(float *)(this + iVar12 * 4 + 0x3bc) *
                   (float)((double)CONCAT44(0x43300000,iVar2 - iVar10 ^ 0x80000000) -
                          4503601774854144.0)) /
                   (float)((double)CONCAT44(0x43300000,uVar6) - 4503601774854144.0);
              *(float *)(iVar3 + 0x3c0) =
                   (*(float *)(iVar1 + 0x3bc) *
                    (float)((double)CONCAT44(0x43300000,iVar12 - (iVar2 + 1) ^ 0x80000000) -
                           4503601774854144.0) +
                   *(float *)(this + iVar12 * 4 + 0x3bc) *
                   (float)((double)CONCAT44(0x43300000,(iVar2 + 1) - iVar10 ^ 0x80000000) -
                          4503601774854144.0)) /
                   (float)((double)CONCAT44(0x43300000,uVar6) - 4503601774854144.0);
              *(float *)(iVar3 + 0x3c4) =
                   (*(float *)(iVar1 + 0x3bc) *
                    (float)((double)CONCAT44(0x43300000,iVar12 - (iVar2 + 2) ^ 0x80000000) -
                           4503601774854144.0) +
                   *(float *)(this + iVar12 * 4 + 0x3bc) *
                   (float)((double)CONCAT44(0x43300000,(iVar2 + 2) - iVar10 ^ 0x80000000) -
                          4503601774854144.0)) /
                   (float)((double)CONCAT44(0x43300000,uVar6) - 4503601774854144.0);
              *(float *)(iVar3 + 0x3c8) =
                   (*(float *)(iVar1 + 0x3bc) *
                    (float)((double)CONCAT44(0x43300000,iVar12 - (iVar2 + 3) ^ 0x80000000) -
                           4503601774854144.0) +
                   *(float *)(this + iVar12 * 4 + 0x3bc) *
                   (float)((double)CONCAT44(0x43300000,(iVar2 + 3) - iVar10 ^ 0x80000000) -
                          4503601774854144.0)) /
                   (float)((double)CONCAT44(0x43300000,uVar6) - 4503601774854144.0);
              *(float *)(iVar3 + 0x3cc) =
                   (*(float *)(iVar1 + 0x3bc) *
                    (float)((double)CONCAT44(0x43300000,iVar12 - (iVar2 + 4) ^ 0x80000000) -
                           4503601774854144.0) +
                   *(float *)(this + iVar12 * 4 + 0x3bc) *
                   (float)((double)CONCAT44(0x43300000,(iVar2 + 4) - iVar10 ^ 0x80000000) -
                          4503601774854144.0)) /
                   (float)((double)CONCAT44(0x43300000,uVar6) - 4503601774854144.0);
              *(float *)(iVar3 + 0x3d0) =
                   (*(float *)(iVar1 + 0x3bc) *
                    (float)((double)CONCAT44(0x43300000,iVar12 - (iVar2 + 5) ^ 0x80000000) -
                           4503601774854144.0) +
                   *(float *)(this + iVar12 * 4 + 0x3bc) *
                   (float)((double)CONCAT44(0x43300000,(iVar2 + 5) - iVar10 ^ 0x80000000) -
                          4503601774854144.0)) /
                   (float)((double)CONCAT44(0x43300000,uVar6) - 4503601774854144.0);
              uVar13 = uVar13 + 8;
              *(float *)(iVar3 + 0x3d4) =
                   (*(float *)(iVar1 + 0x3bc) *
                    (float)((double)CONCAT44(0x43300000,iVar12 - (iVar2 + 6) ^ 0x80000000) -
                           4503601774854144.0) +
                   *(float *)(this + iVar12 * 4 + 0x3bc) *
                   (float)((double)CONCAT44(0x43300000,(iVar2 + 6) - iVar10 ^ 0x80000000) -
                          4503601774854144.0)) /
                   (float)((double)CONCAT44(0x43300000,uVar6) - 4503601774854144.0);
              *(float *)(iVar3 + 0x3d8) =
                   (*(float *)(iVar1 + 0x3bc) *
                    (float)((double)CONCAT44(0x43300000,iVar12 - (iVar2 + 7) ^ 0x80000000) -
                           4503601774854144.0) +
                   *(float *)(this + iVar12 * 4 + 0x3bc) *
                   (float)((double)CONCAT44(0x43300000,(iVar2 + 7) - iVar10 ^ 0x80000000) -
                          4503601774854144.0)) /
                   (float)((double)CONCAT44(0x43300000,uVar6) - 4503601774854144.0);
              lVar7 = lVar7 + 0x20;
              uVar15 = uVar15 - 1;
            } while (uVar15 != 0);
          }
        }
      }
      lVar7 = (uVar11 + 1) - uVar13;
      lVar14 = lVar8 + (uVar13 & 0x3fffffff) * 4;
      if ((int)uVar13 <= iVar12) {
        do {
          iVar1 = (int)uVar13;
          uVar13 = uVar13 + 1;
          *(float *)((int)lVar14 + 0x3bc) =
               (*(float *)(this + (int)((uVar9 & 0xffffffff) << 2) + 0x3bc) *
                (float)((double)CONCAT44(0x43300000,iVar12 - iVar1 ^ 0x80000000) -
                       4503601774854144.0) +
               *(float *)(this + (int)((uVar11 & 0xffffffff) << 2) + 0x3bc) *
               (float)((double)CONCAT44(0x43300000,iVar1 - iVar10 ^ 0x80000000) - 4503601774854144.0
                      )) /
               (float)((double)CONCAT44(0x43300000,uVar4 ^ 0x80000000) - 4503601774854144.0);
          lVar14 = lVar14 + 4;
          lVar7 = lVar7 + -1;
        } while (lVar7 != 0);
      }
    }
  } while( true );
}


