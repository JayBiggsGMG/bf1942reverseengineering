// Original: addRef
// Cleaned: addRef
// Address: 0x0844AB90


/* dice::ref2::rend::Module::addRef() */

void __thiscall dice::ref2::rend::Module::addRef(Module *this)

{
  *(int *)(this + 4) = *(int *)(this + 4) + 1;
  return;
}

