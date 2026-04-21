// Original: addRef
// Cleaned: addRef
// Address: 0x0837EF30


/* dice::ref2::geom::Module::addRef() */

void __thiscall dice::ref2::geom::Module::addRef(Module *this)

{
  *(int *)(this + 4) = *(int *)(this + 4) + 1;
  return;
}

