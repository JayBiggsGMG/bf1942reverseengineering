// Original: addRef
// Cleaned: addRef
// Address: 0x0817E440


/* dice::ref2::world::BFMaterialSystemModule::addRef() */

void __thiscall dice::ref2::world::BFMaterialSystemModule::addRef(BFMaterialSystemModule *this)

{
  *(int *)(this + 4) = *(int *)(this + 4) + 1;
  return;
}

