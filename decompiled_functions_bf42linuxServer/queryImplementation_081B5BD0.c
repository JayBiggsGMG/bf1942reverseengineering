// Original: queryImplementation
// Cleaned: queryImplementation
// Address: 0x081B5BD0


/* dice::ref2::world::EntryPointTemplate::queryImplementation(unsigned int) */

EntryPointTemplate * __thiscall
dice::ref2::world::EntryPointTemplate::queryImplementation(EntryPointTemplate *this,uint param_1)

{
  if ((param_1 != CID_EntryPointTemplate) && (param_1 != CID_SimpleObjectTemplate)) {
    this = (EntryPointTemplate *)((param_1 != CID_ObjectTemplate) - 1 & (uint)this);
  }
  return this;
}

