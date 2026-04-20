/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::RoamTerrain::triangulate
 * Entry: 002cbd28
 * Naming: semantic
 */


/* dice::ref2::geom::RoamTerrain::triangulate() */

double __thiscall dice::ref2::geom::RoamTerrain::triangulate(RoamTerrain *this)

{
  float fVar1;
  undefined4 *puVar2;
  double dVar3;
  
  if (this[0x32c] == (RoamTerrain)0x0) {
    fVar1 = 0.0;
  }
  else {
    Frustum::transform((Frustum *)(this + 0xe8),(Mat4 *)(this + 700));
    Base::resetBinTriPool();
    resetPatchPool(this);
    resetPatches(this);
    for (puVar2 = *(undefined4 **)(this + 0x350);
        puVar2 != (undefined4 *)(*(int *)(this + 0x350) + *(int *)(this + 0x354) * 4);
        puVar2 = puVar2 + 1) {
      splitPatch(this,(BinTriPatch *)*puVar2);
    }
    dVar3 = (double)calcNewQuality(*(float *)(this + 0x31c),(int)this);
    fVar1 = (float)dVar3;
    *(float *)(this + 0x31c) = (float)dVar3;
    *(float *)(this + 0x318) = fVar1;
  }
  return (double)fVar1;
}


