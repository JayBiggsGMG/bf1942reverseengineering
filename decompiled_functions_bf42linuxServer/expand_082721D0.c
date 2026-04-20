// Original: expand
// Cleaned: expand
// Address: 0x082721D0


/* dice::ref2::LocalBoundingBox::expand(dice::ref2::Vec3 const&) */

void __thiscall dice::ref2::LocalBoundingBox::expand(LocalBoundingBox *this,Vec3 *param_1)

{
  float fVar1;
  
  fVar1 = *(float *)param_1;
  if (*(float *)(this + 0xc) < fVar1) {
    *(float *)(this + 0xc) = fVar1;
    fVar1 = *(float *)param_1;
  }
  if (fVar1 < *(float *)this) {
    *(float *)this = fVar1;
  }
  fVar1 = *(float *)(param_1 + 4);
  if (*(float *)(this + 0x10) < fVar1) {
    *(float *)(this + 0x10) = fVar1;
    fVar1 = *(float *)(param_1 + 4);
  }
  if (fVar1 < *(float *)(this + 4)) {
    *(float *)(this + 4) = fVar1;
  }
  fVar1 = *(float *)(param_1 + 8);
  if (*(float *)(this + 0x14) < fVar1) {
    *(float *)(this + 0x14) = fVar1;
    fVar1 = *(float *)(param_1 + 8);
  }
  if (fVar1 < *(float *)(this + 8)) {
    *(float *)(this + 8) = fVar1;
  }
  this[0x20] = (LocalBoundingBox)0x1;
  return;
}

