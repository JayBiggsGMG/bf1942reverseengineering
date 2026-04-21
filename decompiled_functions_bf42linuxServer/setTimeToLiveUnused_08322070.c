// Original: setTimeToLiveUnused
// Cleaned: setTimeToLiveUnused
// Address: 0x08322070


/* dice::ref2::world::PlayerControlObject::setTimeToLiveUnused(float) */

void __thiscall
dice::ref2::world::PlayerControlObject::setTimeToLiveUnused(PlayerControlObject *this,float param_1)

{
  *(float *)(this + 0x17c) = param_1;
  *(float *)(this + 0x180) = param_1;
  return;
}

