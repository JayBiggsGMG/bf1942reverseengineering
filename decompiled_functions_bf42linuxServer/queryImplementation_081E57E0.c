// Original: queryImplementation
// Cleaned: queryImplementation
// Address: 0x081E57E0


/* dice::ref2::world::SimpleObjectTemplate::queryImplementation(unsigned int) */

SimpleObjectTemplate * __thiscall
dice::ref2::world::SimpleObjectTemplate::queryImplementation
          (SimpleObjectTemplate *this,uint param_1)

{
  if (param_1 != CID_SimpleObjectTemplate) {
    this = (SimpleObjectTemplate *)((param_1 != CID_ObjectTemplate) - 1 & (uint)this);
  }
  return this;
}

