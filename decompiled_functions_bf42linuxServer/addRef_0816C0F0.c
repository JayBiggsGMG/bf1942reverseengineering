// Original: addRef
// Cleaned: addRef
// Address: 0x0816C0F0


/* dice::bf::BFSpawnPoint::addRef() */

void __thiscall dice::bf::BFSpawnPoint::addRef(BFSpawnPoint *this)

{
  *(int *)(this + 0x108) = *(int *)(this + 0x108) + 1;
  return;
}

