// Original: addRef
// Cleaned: addRef
// Address: 0x0844E160


/* dice::ref2::tool::Module::addRef() */

void __thiscall dice::ref2::tool::Module::addRef(Module *this)

{
  *(int *)(this + 4) = *(int *)(this + 4) + 1;
  return;
}

