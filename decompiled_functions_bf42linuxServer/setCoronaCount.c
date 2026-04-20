// Original: setCoronaCount
// Cleaned: setCoronaCount
// Address: 0x08219930


/* dice::ref2::world::LensFlareTemplate::setCoronaCount(int) */

void __thiscall
dice::ref2::world::LensFlareTemplate::setCoronaCount(LensFlareTemplate *this,int param_1)

{
  if (*(int *)(this + 0x14c) < 1) {
    *(int *)(this + 0x14c) = param_1;
  }
  return;
}

