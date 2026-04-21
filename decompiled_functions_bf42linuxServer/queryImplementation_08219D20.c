// Original: queryImplementation
// Cleaned: queryImplementation
// Address: 0x08219D20


/* dice::ref2::world::LensFlareTemplate::queryImplementation(unsigned int) */

LensFlareTemplate * __thiscall
dice::ref2::world::LensFlareTemplate::queryImplementation(LensFlareTemplate *this,uint param_1)

{
  if ((param_1 != CID_LensFlareTemplate) && (param_1 != CID_SimpleObjectTemplate)) {
    this = (LensFlareTemplate *)((param_1 != CID_ObjectTemplate) - 1 & (uint)this);
  }
  return this;
}

