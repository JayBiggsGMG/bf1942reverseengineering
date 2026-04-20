// Original: queryImplementation
// Cleaned: queryImplementation
// Address: 0x081EF3D0


/* dice::ref2::world::LightTemplate::queryImplementation(unsigned int) */

LightTemplate * __thiscall
dice::ref2::world::LightTemplate::queryImplementation(LightTemplate *this,uint param_1)

{
  if ((param_1 != CID_LightTemplate) && (param_1 != CID_SimpleObjectTemplate)) {
    this = (LightTemplate *)((param_1 != CID_ObjectTemplate) - 1 & (uint)this);
  }
  return this;
}

