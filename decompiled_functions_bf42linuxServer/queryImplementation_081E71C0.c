// Original: queryImplementation
// Cleaned: queryImplementation
// Address: 0x081E71C0


/* dice::ref2::world::SpawnPointTemplate::queryImplementation(unsigned int) */

SpawnPointTemplate * __thiscall
dice::ref2::world::SpawnPointTemplate::queryImplementation(SpawnPointTemplate *this,uint param_1)

{
  if ((param_1 != CID_SpawnPointTemplate) && (param_1 != CID_SimpleObjectTemplate)) {
    this = (SpawnPointTemplate *)((param_1 != CID_ObjectTemplate) - 1 & (uint)this);
  }
  return this;
}

