// Original: addRef
// Cleaned: addRef
// Address: 0x0831CBD0


/* dice::ref2::world::ObjectSpawnerTemplate::addRef() */

void __thiscall dice::ref2::world::ObjectSpawnerTemplate::addRef(ObjectSpawnerTemplate *this)

{
  *(int *)(this + 0x138) = *(int *)(this + 0x138) + 1;
  return;
}

