// Original: addRef
// Cleaned: addRef
// Address: 0x084078D0


/* dice::ref2::io::Module::addRef() */

void __thiscall dice::ref2::io::Module::addRef(Module *this)

{
  *(int *)(this + 4) = *(int *)(this + 4) + 1;
  return;
}

