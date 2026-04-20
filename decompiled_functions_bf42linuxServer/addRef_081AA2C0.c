// Original: addRef
// Cleaned: addRef
// Address: 0x081AA2C0


/* dice::ref2::world::ObjectManager::addRef() */

void __thiscall dice::ref2::world::ObjectManager::addRef(ObjectManager *this)

{
  *(int *)(this + 4) = *(int *)(this + 4) + 1;
  return;
}

