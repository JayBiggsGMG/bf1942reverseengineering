// Original: setFlareFadeAngleFactor
// Cleaned: setFlareFadeAngleFactor
// Address: 0x082198D0


/* dice::ref2::world::LensFlareTemplate::setFlareFadeAngleFactor(float, int) */

void __thiscall
dice::ref2::world::LensFlareTemplate::setFlareFadeAngleFactor
          (LensFlareTemplate *this,float param_1,int param_2)

{
  if ((-1 < param_2) && (param_2 < *(int *)(this + 0x144))) {
    *(float *)(*(int *)(param_2 * 4 + *(int *)(this + 0x138)) + 0x74) = param_1;
  }
  return;
}

