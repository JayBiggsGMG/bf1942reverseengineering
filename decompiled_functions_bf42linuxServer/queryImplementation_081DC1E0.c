// Original: queryImplementation
// Cleaned: queryImplementation
// Address: 0x081DC1E0


/* dice::ref2::world::ObjectTemplate::queryImplementation(unsigned int) */

uint __thiscall
dice::ref2::world::ObjectTemplate::queryImplementation(ObjectTemplate *this,uint param_1)

{
  return (param_1 != CID_ObjectTemplate) - 1 & (uint)this;
}

