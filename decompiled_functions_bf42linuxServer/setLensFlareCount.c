// Original: setLensFlareCount
// Cleaned: setLensFlareCount
// Address: 0x08219900


/* dice::ref2::world::LensFlareTemplate::setLensFlareCount(int) */

void __thiscall
dice::ref2::world::LensFlareTemplate::setLensFlareCount(LensFlareTemplate *this,int param_1)

{
  if (*(int *)(this + 0x144) == 0) {
    *(int *)(this + 0x144) = param_1;
  }
  return;
}

