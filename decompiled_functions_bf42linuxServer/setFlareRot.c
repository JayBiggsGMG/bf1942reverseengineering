// Original: setFlareRot
// Cleaned: setFlareRot
// Address: 0x08219810


/* dice::ref2::world::LensFlareTemplate::setFlareRot(float, int) */

void __thiscall
dice::ref2::world::LensFlareTemplate::setFlareRot(LensFlareTemplate *this,float param_1,int param_2)

{
  if ((-1 < param_2) && (param_2 < *(int *)(this + 0x144))) {
    *(float *)(*(int *)(param_2 * 4 + *(int *)(this + 0x138)) + 0x6c) = param_1;
  }
  return;
}

