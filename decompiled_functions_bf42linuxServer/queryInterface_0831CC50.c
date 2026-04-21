// Original: queryInterface
// Cleaned: queryInterface
// Address: 0x0831CC50


/* dice::ref2::world::ObjectSpawnerTemplate::queryInterface(unsigned int) const */

ObjectSpawnerTemplate * __thiscall
dice::ref2::world::ObjectSpawnerTemplate::queryInterface(ObjectSpawnerTemplate *this,uint param_1)

{
  if ((param_1 != IID_IBase) && (param_1 != IID_IObjectTemplate)) {
    this = (ObjectSpawnerTemplate *)((uint)(this + 4) & (param_1 != io::IID_IConsoleSaveable) - 1);
  }
  return this;
}

