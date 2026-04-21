// Original: queryInterface
// Cleaned: queryInterface
// Address: 0x081E7160


/* dice::ref2::world::SpawnPointTemplate::queryInterface(unsigned int) const */

SpawnPointTemplate * __thiscall
dice::ref2::world::SpawnPointTemplate::queryInterface(SpawnPointTemplate *this,uint param_1)

{
  if ((param_1 != IID_IBase) && (param_1 != IID_IObjectTemplate)) {
    this = (SpawnPointTemplate *)((uint)(this + 4) & (param_1 != io::IID_IConsoleSaveable) - 1);
  }
  return this;
}

