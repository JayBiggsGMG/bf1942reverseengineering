// Original: setRotFactor
// Cleaned: setRotFactor
// Address: 0x082162D0


/* dice::ref2::world::Flare::setRotFactor(float) */

void __thiscall dice::ref2::world::Flare::setRotFactor(Flare *this,float param_1)

{
  *(float *)(this + 0x10) = (param_1 + *(float *)(this + 0x18)) / (param_1 + param_1);
  return;
}

