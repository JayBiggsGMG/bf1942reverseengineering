// Original: addRef
// Cleaned: addRef
// Address: 0x0837B880


/* dice::ref2::fx::Module::addRef() */

void __thiscall dice::ref2::fx::Module::addRef(Module *this)

{
  *(int *)(this + 4) = *(int *)(this + 4) + 1;
  return;
}

