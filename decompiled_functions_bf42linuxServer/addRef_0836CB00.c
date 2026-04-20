// Original: addRef
// Cleaned: addRef
// Address: 0x0836CB00


/* dice::ref2::Module::addRef() */

void __thiscall dice::ref2::Module::addRef(Module *this)

{
  *(int *)(this + 4) = *(int *)(this + 4) + 1;
  return;
}

