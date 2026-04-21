// Original: queryImplementation
// Cleaned: queryImplementation
// Address: 0x0829A9C0


/* dice::ref2::world::FlagBaseTemplate::queryImplementation(unsigned int) */

FlagBaseTemplate * __thiscall
dice::ref2::world::FlagBaseTemplate::queryImplementation(FlagBaseTemplate *this,uint param_1)

{
  if ((param_1 != CID_FlagBaseTemplate) && (param_1 != CID_SimpleObjectTemplate)) {
    this = (FlagBaseTemplate *)((param_1 != CID_ObjectTemplate) - 1 & (uint)this);
  }
  return this;
}

