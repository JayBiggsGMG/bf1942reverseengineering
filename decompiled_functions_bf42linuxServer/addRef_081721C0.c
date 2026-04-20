// Original: addRef
// Cleaned: addRef
// Address: 0x081721C0


/* dice::bf::BFSpawnPointTemplate::addRef() */

void __thiscall dice::bf::BFSpawnPointTemplate::addRef(BFSpawnPointTemplate *this)

{
  *(int *)(this + 0x138) = *(int *)(this + 0x138) + 1;
  return;
}

