// Original: addRef
// Cleaned: addRef
// Address: 0x081E7990


/* dice::ref2::world::DecalEmitter::addRef() */

void __thiscall dice::ref2::world::DecalEmitter::addRef(DecalEmitter *this)

{
  *(int *)(this + 8) = *(int *)(this + 8) + 1;
  return;
}

