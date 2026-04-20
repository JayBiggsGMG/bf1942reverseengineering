/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::RoamTerrain::resetPatches
 * Entry: 002c4e3c
 * Naming: semantic
 */


/* dice::ref2::geom::RoamTerrain::resetPatches() */

void __thiscall dice::ref2::geom::RoamTerrain::resetPatches(RoamTerrain *this)

{
  int *piVar1;
  uint uVar2;
  undefined4 *puVar3;
  int iVar4;
  char cVar7;
  int iVar6;
  longlong lVar5;
  int iVar8;
  int *piVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  longlong lVar13;
  int iVar14;
  int iVar15;
  uint local_30;
  BinTriPatch *local_2c [11];
  
  _memset(*(void **)(this + 0x348),0,*(int *)(this + 0x34c) * *(int *)(this + 0x34c) * 4);
  Water::resetWaterPatches((Water *)(this + 0x44));
  *(undefined4 *)(this + 0x35c) = 0;
  *(undefined4 *)(this + 0x354) = 0;
  iVar11 = *(int *)(this + 0x378);
  iVar10 = *(int *)(this + 0x308);
  iVar12 = *(int *)(this + 0x30c);
  for (iVar15 = iVar12 - iVar11; iVar14 = iVar10 - iVar11, iVar15 < iVar12 + iVar11;
      iVar15 = iVar15 + 1) {
    for (; iVar14 < iVar10 + iVar11; iVar14 = iVar14 + 1) {
      local_2c[0] = (BinTriPatch *)allocDynamicPatch(this,iVar14,iVar15);
      if ((local_2c[0] == (BinTriPatch *)0x0) ||
         (cVar7 = cullPatch(this,local_2c[0],(Frustum *)(this + 0xe8)), cVar7 == '\0')) {
        iVar6 = Water::cullWaterPatch((Water *)(this + 0x44),iVar14,iVar15,(Frustum *)(this + 0xe8))
        ;
        if (iVar6 != 0) {
          Water::addWaterPatch((Water *)(this + 0x44),iVar14,iVar15);
        }
        *(int *)(this + 0x340) = *(int *)(this + 0x340) + 1;
      }
      else {
        *(int *)(local_2c[0] + 0x10) = iVar14;
        *(int *)(local_2c[0] + 0x14) = iVar15;
        local_30 = local_30 & 0xffffff;
        std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::push_back
                  ((longlong)(int)this + 0x350,local_2c,local_30);
        *(int *)(this + 0x35c) = *(int *)(this + 0x35c) + 1;
        iVar6 = *(int *)(this + 0x34c);
        iVar4 = iVar15 + *(int *)(this + 0x338);
        iVar8 = iVar14 + *(int *)(this + 0x338);
        *(BinTriPatch **)
         (*(int *)(this + 0x348) +
         ((iVar8 - (iVar8 / iVar6) * iVar6) + iVar6 * (iVar4 - (iVar4 / iVar6) * iVar6)) * 4) =
             local_2c[0];
        if (*(int *)(local_2c[0] + 0x1c) == 2) {
          Water::addWaterPatch((Water *)(this + 0x44),iVar14,iVar15);
        }
      }
    }
  }
  for (piVar9 = *(int **)(this + 0x350);
      piVar9 != (int *)(*(int *)(this + 0x350) + *(int *)(this + 0x354) * 4); piVar9 = piVar9 + 1) {
    piVar1 = (int *)*piVar9;
    uVar2 = *(uint *)(this + 0x34c);
    iVar10 = piVar1[5] + uVar2;
    iVar11 = iVar10 + *(uint *)(this + 0x338);
    lVar5 = (ulonglong)(uint)piVar1[4] + (ulonglong)uVar2;
    lVar13 = (ulonglong)*(uint *)(this + 0x338) + lVar5 + -1;
    iVar11 = *(int *)(*(int *)(this + 0x348) +
                     (int)(((lVar13 - (longlong)((int)lVar13 / (int)uVar2) * (longlong)(int)uVar2) +
                            (longlong)(int)uVar2 *
                            (longlong)(int)(iVar11 - (iVar11 / (int)uVar2) * uVar2) & 0xffffffffU)
                          << 2));
    if (iVar11 == 0) {
      *(undefined4 *)(*piVar1 + 4) = 0;
    }
    else {
      *(undefined4 *)(*piVar1 + 4) = *(undefined4 *)(iVar11 + 4);
    }
    iVar11 = *(int *)(this + 0x34c);
    iVar12 = iVar10 + *(uint *)(this + 0x338);
    lVar13 = (ulonglong)*(uint *)(this + 0x338) + lVar5 + 1;
    puVar3 = *(undefined4 **)
              (*(int *)(this + 0x348) +
              (int)(((lVar13 - (longlong)((int)lVar13 / iVar11) * (longlong)iVar11) +
                     (longlong)iVar11 * (longlong)(iVar12 - (iVar12 / iVar11) * iVar11) &
                    0xffffffffU) << 2));
    if (puVar3 == (undefined4 *)0x0) {
      *(undefined4 *)(piVar1[1] + 4) = 0;
    }
    else {
      *(undefined4 *)(piVar1[1] + 4) = *puVar3;
    }
    iVar11 = *(int *)(this + 0x34c);
    iVar12 = *(uint *)(this + 0x338) + iVar10 + -1;
    lVar13 = lVar5 + (ulonglong)*(uint *)(this + 0x338);
    iVar11 = *(int *)(*(int *)(this + 0x348) +
                     (int)(((lVar13 - (longlong)((int)lVar13 / iVar11) * (longlong)iVar11) +
                            (longlong)iVar11 * (longlong)(iVar12 - (iVar12 / iVar11) * iVar11) &
                           0xffffffffU) << 2));
    if (iVar11 == 0) {
      *(undefined4 *)(*piVar1 + 8) = 0;
    }
    else {
      *(undefined4 *)(*piVar1 + 8) = *(undefined4 *)(iVar11 + 4);
    }
    iVar11 = *(int *)(this + 0x34c);
    iVar10 = *(uint *)(this + 0x338) + iVar10 + 1;
    lVar5 = lVar5 + (ulonglong)*(uint *)(this + 0x338);
    puVar3 = *(undefined4 **)
              (*(int *)(this + 0x348) +
              (int)(((lVar5 - (longlong)((int)lVar5 / iVar11) * (longlong)iVar11) +
                     (longlong)iVar11 * (longlong)(iVar10 - (iVar10 / iVar11) * iVar11) &
                    0xffffffffU) << 2));
    if (puVar3 == (undefined4 *)0x0) {
      *(undefined4 *)(piVar1[1] + 8) = 0;
    }
    else {
      *(undefined4 *)(piVar1[1] + 8) = *puVar3;
    }
  }
  return;
}


