// Original: queryInterface
// Cleaned: queryInterface
// Address: 0x08172240


/* dice::bf::BFSpawnPointTemplate::queryInterface(unsigned int) const */

BFSpawnPointTemplate * __thiscall
dice::bf::BFSpawnPointTemplate::queryInterface(BFSpawnPointTemplate *this,uint param_1)

{
  if ((param_1 != ref2::IID_IBase) && (param_1 != ref2::world::IID_IObjectTemplate)) {
    this = (BFSpawnPointTemplate *)
           ((uint)(this + 4) & (param_1 != ref2::io::IID_IConsoleSaveable) - 1);
  }
  return this;
}

