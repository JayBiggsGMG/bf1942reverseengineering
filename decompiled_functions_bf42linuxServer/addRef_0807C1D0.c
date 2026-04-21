// Original: addRef
// Cleaned: addRef
// Address: 0x0807C1D0


/* dice::bf::Module::addRef() */

void __thiscall dice::bf::Module::addRef(Module *this)

{
  *(int *)(this + 4) = *(int *)(this + 4) + 1;
  return;
}

