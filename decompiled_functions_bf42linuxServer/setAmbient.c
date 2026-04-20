// Original: setAmbient
// Cleaned: setAmbient
// Address: 0x081EEEF0


/* dice::ref2::world::LightTemplate::setAmbient(dice::ref2::Vec3 const&) */

void __thiscall dice::ref2::world::LightTemplate::setAmbient(LightTemplate *this,Vec3 *param_1)

{
  *(undefined4 *)(this + 0x13c) = *(undefined4 *)param_1;
  *(undefined4 *)(this + 0x140) = *(undefined4 *)(param_1 + 4);
  *(undefined4 *)(this + 0x144) = *(undefined4 *)(param_1 + 8);
  return;
}

