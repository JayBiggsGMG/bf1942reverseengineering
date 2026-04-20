// Original: addRef
// Cleaned: addRef
// Address: 0x08173FA0


/* dice::bf::BFSpawnSystemModule::addRef() */

void __thiscall dice::bf::BFSpawnSystemModule::addRef(BFSpawnSystemModule *this)

{
  *(int *)(this + 4) = *(int *)(this + 4) + 1;
  return;
}

