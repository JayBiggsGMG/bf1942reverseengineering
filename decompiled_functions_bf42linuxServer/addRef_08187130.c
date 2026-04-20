// Original: addRef
// Cleaned: addRef
// Address: 0x08187130


/* dice::ref2::world::Module::addRef() */

void __thiscall dice::ref2::world::Module::addRef(Module *this)

{
  *(int *)(this + 4) = *(int *)(this + 4) + 1;
  return;
}

