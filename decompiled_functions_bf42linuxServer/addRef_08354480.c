// Original: addRef
// Cleaned: addRef
// Address: 0x08354480


/* dice::ref2::console::Module::addRef() */

void __thiscall dice::ref2::console::Module::addRef(Module *this)

{
  *(int *)(this + 4) = *(int *)(this + 4) + 1;
  return;
}

