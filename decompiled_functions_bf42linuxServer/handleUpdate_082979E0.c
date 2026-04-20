// Original: handleUpdate
// Cleaned: handleUpdate
// Address: 0x082979E0


/* dice::ref2::world::FireArmsBundle::handleUpdate(float, unsigned int) */

void __thiscall
dice::ref2::world::FireArmsBundle::handleUpdate(FireArmsBundle *this,float param_1,uint param_2)

{
  if ((param_2 & 4) == 0) {
    if (0.0 < *(float *)(this + 0x108)) {
      *(float *)(this + 0x108) = *(float *)(this + 0x108) - param_1;
    }
    if (0.0 < *(float *)(this + 0x10c)) {
      *(float *)(this + 0x10c) = *(float *)(this + 0x10c) - param_1;
    }
  }
  return;
}

