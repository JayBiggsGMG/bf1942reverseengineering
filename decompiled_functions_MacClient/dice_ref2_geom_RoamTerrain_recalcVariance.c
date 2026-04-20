/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::RoamTerrain::recalcVariance
 * Entry: 002c5c74
 * Naming: semantic
 */


/* dice::ref2::geom::RoamTerrain::recalcVariance(int, int, int, int) */

void __thiscall
dice::ref2::geom::RoamTerrain::recalcVariance
          (RoamTerrain *this,int param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  longlong lVar4;
  longlong lVar5;
  int iVar6;
  int iVar7;
  
  iVar2 = *(int *)(this + 0x338);
  iVar1 = param_1 / Base::mPatchSize;
  iVar7 = param_2 / Base::mPatchSize;
  iVar3 = param_2 - iVar7 * Base::mPatchSize;
  lVar5 = (longlong)iVar1 - (longlong)(iVar1 / iVar2) * (longlong)iVar2;
  iVar7 = iVar7 - (iVar7 / iVar2) * iVar2;
  iVar6 = (int)lVar5;
  if ((param_1 - iVar1 * Base::mPatchSize) + param_3 < Base::mPatchSize) {
    if (iVar3 + param_4 < Base::mPatchSize) {
      lVar5 = (ulonglong)*(uint *)(this + 0x334) +
              ((lVar5 - (longlong)(iVar6 / iVar2) * (longlong)iVar2) +
              (longlong)iVar2 * (longlong)(iVar7 - (iVar7 / iVar2) * iVar2)) * 0x50;
      if (lVar5 != 0) {
        BinTriPatch::calcVarianceTree((int)lVar5);
      }
    }
    else {
      lVar4 = (ulonglong)*(uint *)(this + 0x334) +
              ((lVar5 - (longlong)(iVar6 / iVar2) * (longlong)iVar2) +
              (longlong)iVar2 * (longlong)(iVar7 - (iVar7 / iVar2) * iVar2)) * 0x50;
      if (lVar4 != 0) {
        BinTriPatch::calcVarianceTree((int)lVar4);
      }
      iVar1 = *(int *)(this + 0x338);
      lVar5 = (ulonglong)*(uint *)(this + 0x334) +
              ((lVar5 - (longlong)(iVar6 / iVar1) * (longlong)iVar1) +
              (longlong)iVar1 * (longlong)((iVar7 + 1) - ((iVar7 + 1) / iVar1) * iVar1)) * 0x50;
      if (lVar5 != 0) {
        BinTriPatch::calcVarianceTree((int)lVar5);
      }
    }
  }
  else if (iVar3 + param_4 < Base::mPatchSize) {
    lVar4 = (ulonglong)*(uint *)(this + 0x334) +
            ((lVar5 - (longlong)(iVar6 / iVar2) * (longlong)iVar2) +
            (longlong)iVar2 * (longlong)(iVar7 - (iVar7 / iVar2) * iVar2)) * 0x50;
    if (lVar4 != 0) {
      BinTriPatch::calcVarianceTree((int)lVar4);
    }
    iVar1 = *(int *)(this + 0x338);
    lVar5 = (ulonglong)*(uint *)(this + 0x334) +
            (((lVar5 + 1) - (longlong)((int)(lVar5 + 1) / iVar1) * (longlong)iVar1) +
            (longlong)iVar1 * (longlong)(iVar7 - (iVar7 / iVar1) * iVar1)) * 0x50;
    if (lVar5 != 0) {
      BinTriPatch::calcVarianceTree((int)lVar5);
    }
  }
  else {
    lVar4 = (ulonglong)*(uint *)(this + 0x334) +
            ((lVar5 - (longlong)(iVar6 / iVar2) * (longlong)iVar2) +
            (longlong)iVar2 * (longlong)(iVar7 - (iVar7 / iVar2) * iVar2)) * 0x50;
    if (lVar4 != 0) {
      BinTriPatch::calcVarianceTree((int)lVar4);
    }
    iVar1 = *(int *)(this + 0x338);
    lVar4 = (ulonglong)*(uint *)(this + 0x334) +
            (((lVar5 + 1) - (longlong)((int)(lVar5 + 1) / iVar1) * (longlong)iVar1) +
            (longlong)iVar1 * (longlong)(iVar7 - (iVar7 / iVar1) * iVar1)) * 0x50;
    if (lVar4 != 0) {
      BinTriPatch::calcVarianceTree((int)lVar4);
    }
    iVar1 = *(int *)(this + 0x338);
    lVar4 = (ulonglong)*(uint *)(this + 0x334) +
            ((lVar5 - (longlong)(iVar6 / iVar1) * (longlong)iVar1) +
            (longlong)iVar1 * (longlong)((iVar7 + 1) - ((iVar7 + 1) / iVar1) * iVar1)) * 0x50;
    if (lVar4 != 0) {
      BinTriPatch::calcVarianceTree((int)lVar4);
    }
    iVar1 = *(int *)(this + 0x338);
    lVar5 = (ulonglong)*(uint *)(this + 0x334) +
            (((lVar5 + 1) - (longlong)((int)(lVar5 + 1) / iVar1) * (longlong)iVar1) +
            (longlong)iVar1 * (longlong)((iVar7 + 1) - ((iVar7 + 1) / iVar1) * iVar1)) * 0x50;
    if (lVar5 != 0) {
      BinTriPatch::calcVarianceTree((int)lVar5);
    }
  }
  return;
}


