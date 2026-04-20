/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::BinTriPatch::calcIsUnderWater
 * Entry: 002be7ec
 * Naming: semantic
 */


/* dice::ref2::geom::BinTriPatch::calcIsUnderWater(int, int) */

undefined8 __thiscall
dice::ref2::geom::BinTriPatch::calcIsUnderWater(BinTriPatch *this,int param_1,int param_2)

{
  int iVar1;
  bool bVar2;
  bool bVar3;
  uint uVar5;
  undefined8 uVar4;
  longlong lVar6;
  longlong lVar7;
  double dVar8;
  
  bVar3 = false;
  dVar8 = 4503599627370496.0;
  bVar2 = false;
  lVar7 = 0;
  while( true ) {
    if (Base::mPatchSize + -1 <= (int)lVar7) break;
    for (lVar6 = 0; (int)lVar6 < Base::mPatchSize + -1; lVar6 = lVar6 + 1) {
      uVar5 = (**(code **)(*heightMap + 0x1c))
                        (heightMap,(ulonglong)*(uint *)(this + 0x20) + lVar6,
                         (ulonglong)*(uint *)(this + 0x24) + lVar7);
      iVar1 = (int)(Base::mYScale * (float)((double)CONCAT44(0x43300000,uVar5 & 0xffff) - dVar8));
      if (iVar1 <= param_1) {
        bVar3 = true;
      }
      if (param_2 <= iVar1) {
        bVar2 = true;
      }
    }
    lVar7 = lVar7 + 1;
  }
  if (bVar2) {
    if (bVar3) {
      *(undefined4 *)(this + 0x1c) = 2;
      uVar4 = 2;
    }
    else {
      *(undefined4 *)(this + 0x1c) = 3;
      uVar4 = 3;
    }
  }
  else {
    *(undefined4 *)(this + 0x1c) = 1;
    uVar4 = 1;
  }
  return uVar4;
}


