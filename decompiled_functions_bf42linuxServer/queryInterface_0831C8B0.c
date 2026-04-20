// Original: queryInterface
// Cleaned: queryInterface
// Address: 0x0831C8B0


/* dice::ref2::world::ObjectSpawner::queryInterface(unsigned int) const */

ObjectSpawner * __thiscall
dice::ref2::world::ObjectSpawner::queryInterface(ObjectSpawner *this,uint param_1)

{
  if ((((param_1 != IID_IBase) && (param_1 != IID_IObject)) && (param_1 != IID_ICompositeObject)) &&
     (param_1 != IID_IPlayerObject)) {
    this = (ObjectSpawner *)((uint)(this + 0x6c) & (param_1 != io::IID_IConsoleSaveable) - 1);
  }
  return this;
}

