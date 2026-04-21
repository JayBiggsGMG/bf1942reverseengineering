/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::BinTriPatch::calcBoundingBox
 * Entry: 002be930
 * Naming: semantic
 */


/* dice::ref2::geom::BinTriPatch::calcBoundingBox() */

undefined8 __thiscall dice::ref2::geom::BinTriPatch::calcBoundingBox(BinTriPatch *this)

{
  float fVar1;
  uint uVar2;
  longlong lVar3;
  longlong lVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  
  dVar6 = 0.0;
  dVar7 = 4503599627370496.0;
  for (lVar4 = 0; (int)lVar4 < (int)(Base::mPatchSize - 1); lVar4 = lVar4 + 1) {
    for (lVar3 = 0; (int)lVar3 < (int)(Base::mPatchSize - 1); lVar3 = lVar3 + 1) {
      uVar2 = (**(code **)(*heightMap + 0x1c))
                        (heightMap,(ulonglong)*(uint *)(this + 0x20) + lVar3,
                         (ulonglong)*(uint *)(this + 0x24) + lVar4);
      dVar5 = (double)(Base::mYOverXZScale *
                      (float)((double)CONCAT44(0x43300000,uVar2 & 0xffff) - dVar7));
      if (dVar6 < dVar5) {
        dVar6 = dVar5;
      }
    }
  }
  *(float *)(this + 0x2c) = 0.0;
  *(float *)(this + 0x30) = 0.0;
  *(float *)(this + 0x34) = 0.0;
  this[0x4c] = (BinTriPatch)0x1;
  fVar1 = (float)((double)CONCAT44(0x43300000,Base::mPatchSize ^ 0x80000000) - 4503601774854144.0) -
          1.0;
  *(float *)(this + 0x38) = fVar1;
  *(float *)(this + 0x3c) = (float)dVar6;
  *(float *)(this + 0x40) = fVar1;
  this[0x4c] = (BinTriPatch)0x1;
  return 1;
}


