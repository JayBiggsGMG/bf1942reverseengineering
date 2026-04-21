/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::RoamTerrain::calcBoundingBox
 * Entry: 002c74b4
 * Naming: semantic
 */


/* dice::ref2::geom::RoamTerrain::calcBoundingBox() */

void __thiscall dice::ref2::geom::RoamTerrain::calcBoundingBox(RoamTerrain *this)

{
  undefined4 uVar1;
  float fVar2;
  
  fVar2 = Base::mYScale;
  uVar1 = Base::mWorldSize;
  *(float *)(this + 0x20) = 0.0;
  *(float *)(this + 0x24) = 0.0;
  *(float *)(this + 0x28) = 0.0;
  *(undefined4 *)(this + 0x2c) = uVar1;
  *(float *)(this + 0x30) = fVar2 * 65535.0;
  *(undefined4 *)(this + 0x34) = uVar1;
  this[0x40] = (RoamTerrain)0x1;
  return;
}


