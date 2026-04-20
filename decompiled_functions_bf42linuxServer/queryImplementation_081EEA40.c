// Original: queryImplementation
// Cleaned: queryImplementation
// Address: 0x081EEA40


/* dice::ref2::world::EmitterTemplate::queryImplementation(unsigned int) */

EmitterTemplate * __thiscall
dice::ref2::world::EmitterTemplate::queryImplementation(EmitterTemplate *this,uint param_1)

{
  if ((param_1 != CID_EmitterTemplate) && (param_1 != CID_SimpleObjectTemplate)) {
    this = (EmitterTemplate *)((param_1 != CID_ObjectTemplate) - 1 & (uint)this);
  }
  return this;
}

