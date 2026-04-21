/*
 * Program: Battlefield 1942
 * Function: dice::ref2::Frustum::setFarDist
 * Entry: 00265994
 * Naming: semantic
 */


/* dice::ref2::Frustum::setFarDist(float) */

void __thiscall dice::ref2::Frustum::setFarDist(Frustum *this,float param_1)

{
  if (0.0 < param_1) {
    *(float *)(this + 0x110) = param_1;
    *(float *)(this + 0x50) = 0.0;
    *(float *)(this + 0x54) = 0.0;
    *(float *)(this + 0x58) = 1.0;
    *(float *)(this + 0x5c) = -(param_1 * 1.0 + 0.0);
  }
  return;
}


