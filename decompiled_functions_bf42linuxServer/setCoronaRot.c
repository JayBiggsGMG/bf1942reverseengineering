// Original: setCoronaRot
// Cleaned: setCoronaRot
// Address: 0x08219A80


/* dice::ref2::world::LensFlareTemplate::setCoronaRot(float, int) */

void __thiscall
dice::ref2::world::LensFlareTemplate::setCoronaRot
          (LensFlareTemplate *this,float param_1,int param_2)

{
  if ((-1 < param_2) && (param_2 < *(int *)(this + 0x14c))) {
    *(float *)(*(int *)((param_2 + *(int *)(this + 0x144)) * 4 + *(int *)(this + 0x138)) + 0x6c) =
         param_1;
  }
  return;
}

