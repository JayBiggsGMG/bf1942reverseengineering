// Original: addRef
// Cleaned: addRef
// Address: 0x082370F0


/* dice::ref2::world::NetworkableInfo::addRef() */

void __thiscall dice::ref2::world::NetworkableInfo::addRef(NetworkableInfo *this)

{
  *(int *)(this + 8) = *(int *)(this + 8) + 1;
  return;
}

