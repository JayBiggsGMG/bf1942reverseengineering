// Original: setCoronaFadeAngleFactor
// Cleaned: setCoronaFadeAngleFactor
// Address: 0x08219B70


/* dice::ref2::world::LensFlareTemplate::setCoronaFadeAngleFactor(float, int) */

void __thiscall
dice::ref2::world::LensFlareTemplate::setCoronaFadeAngleFactor
          (LensFlareTemplate *this,float param_1,int param_2)

{
  if ((-1 < param_2) && (param_2 < *(int *)(this + 0x14c))) {
    *(float *)(*(int *)((param_2 + *(int *)(this + 0x144)) * 4 + *(int *)(this + 0x138)) + 0x74) =
         param_1;
  }
  return;
}

