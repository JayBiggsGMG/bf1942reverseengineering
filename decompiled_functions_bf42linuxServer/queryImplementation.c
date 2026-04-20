// Original: queryImplementation
// Cleaned: queryImplementation
// Address: 0x081722A0


/* dice::bf::BFSpawnPointTemplate::queryImplementation(unsigned int) */

BFSpawnPointTemplate * __thiscall
dice::bf::BFSpawnPointTemplate::queryImplementation(BFSpawnPointTemplate *this,uint param_1)

{
  if ((param_1 != ref2::world::CID_BFSpawnPointTemplate) &&
     (param_1 != ref2::world::CID_SimpleObjectTemplate)) {
    this = (BFSpawnPointTemplate *)((param_1 != ref2::world::CID_ObjectTemplate) - 1 & (uint)this);
  }
  return this;
}

