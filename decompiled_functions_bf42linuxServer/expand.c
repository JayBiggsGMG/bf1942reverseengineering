// Original: expand
// Cleaned: expand
// Address: 0x08272130


/* dice::ref2::LocalBoundingBox::expand(float, float, float) */

void __thiscall
dice::ref2::LocalBoundingBox::expand
          (LocalBoundingBox *this,float param_1,float param_2,float param_3)

{
  if (*(float *)(this + 0xc) < param_1) {
    *(float *)(this + 0xc) = param_1;
  }
  if (param_1 < *(float *)this) {
    *(float *)this = param_1;
  }
  if (*(float *)(this + 0x10) < param_2) {
    *(float *)(this + 0x10) = param_2;
  }
  if (param_2 < *(float *)(this + 4)) {
    *(float *)(this + 4) = param_2;
  }
  if (*(float *)(this + 0x14) < param_3) {
    *(float *)(this + 0x14) = param_3;
  }
  if (param_3 < *(float *)(this + 8)) {
    *(float *)(this + 8) = param_3;
  }
  this[0x20] = (LocalBoundingBox)0x1;
  return;
}

