// Original: addRef
// Cleaned: addRef
// Address: 0x084C1D90


/* dice::bf::ai::Module::addRef() */

void __thiscall dice::bf::ai::Module::addRef(Module *this)

{
  *(int *)(this + 4) = *(int *)(this + 4) + 1;
  return;
}

