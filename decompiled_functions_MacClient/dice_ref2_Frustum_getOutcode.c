/*
 * Program: Battlefield 1942
 * Function: dice::ref2::Frustum::getOutcode
 * Entry: 008556c4
 * Naming: semantic
 */


/* dice::ref2::Frustum::getOutcode(dice::ref2::Vec3 const&) const */

byte __thiscall dice::ref2::Frustum::getOutcode(Frustum *this,Vec3 *param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  byte bVar4;
  
  fVar1 = *(float *)(param_1 + 4);
  fVar2 = *(float *)param_1;
  fVar3 = *(float *)(param_1 + 8);
  bVar4 = 0.0 < *(float *)(this + 0x6c) +
                *(float *)(this + 0x68) * fVar3 +
                *(float *)(this + 0x60) * fVar2 + *(float *)(this + 100) * fVar1;
  if (0.0 < *(float *)(this + 0x7c) +
            *(float *)(this + 0x78) * fVar3 +
            *(float *)(this + 0x70) * fVar2 + *(float *)(this + 0x74) * fVar1) {
    bVar4 = bVar4 | 2;
  }
  if (0.0 < *(float *)(this + 0x8c) +
            *(float *)(this + 0x88) * fVar3 +
            *(float *)(this + 0x80) * fVar2 + *(float *)(this + 0x84) * fVar1) {
    bVar4 = bVar4 | 4;
  }
  if (0.0 < *(float *)(this + 0x9c) +
            *(float *)(this + 0x98) * fVar3 +
            *(float *)(this + 0x90) * fVar2 + *(float *)(this + 0x94) * fVar1) {
    bVar4 = bVar4 | 8;
  }
  if (0.0 < *(float *)(this + 0xac) +
            *(float *)(this + 0xa8) * fVar3 +
            *(float *)(this + 0xa0) * fVar2 + *(float *)(this + 0xa4) * fVar1) {
    bVar4 = bVar4 | 0x10;
  }
  if (0.0 < *(float *)(this + 0xbc) +
            *(float *)(this + 0xb8) * fVar3 +
            *(float *)(this + 0xb0) * fVar2 + *(float *)(this + 0xb4) * fVar1) {
    bVar4 = bVar4 | 0x20;
  }
  return bVar4;
}


