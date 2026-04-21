// Original: addRef
// Cleaned: addRef
// Address: 0x0831C830


/* dice::ref2::world::ObjectSpawner::addRef() */

void __thiscall dice::ref2::world::ObjectSpawner::addRef(ObjectSpawner *this)

{
  *(int *)(this + 0x104) = *(int *)(this + 0x104) + 1;
  return;
}

