/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::Water::resetWaterPatches
 * Entry: 002ccfb4
 * Naming: semantic
 */


/* dice::ref2::geom::Water::resetWaterPatches() */

void __thiscall dice::ref2::geom::Water::resetWaterPatches(Water *this)

{
  float fVar1;
  
  *(undefined4 *)(this + 0x48) = 0;
  fVar1 = WorldPref::mFrameTime * 0.075;
  *(float *)(this + 0x54) = *(float *)(this + 0x5c) * fVar1 + *(float *)(this + 0x54);
  *(float *)(this + 0x58) = *(float *)(this + 0x60) * fVar1 + *(float *)(this + 0x58);
  *(float *)(this + 100) = *(float *)(this + 0x6c) * fVar1 + *(float *)(this + 100);
  *(float *)(this + 0x68) = *(float *)(this + 0x70) * fVar1 + *(float *)(this + 0x68);
  *(float *)(this + 0x74) = *(float *)(this + 0x7c) * fVar1 + *(float *)(this + 0x74);
  *(float *)(this + 0x78) = *(float *)(this + 0x80) * fVar1 + *(float *)(this + 0x78);
  *(undefined4 *)(this + 0x30) = 0;
  *(undefined4 *)(this + 0x2c) = 0;
  return;
}


