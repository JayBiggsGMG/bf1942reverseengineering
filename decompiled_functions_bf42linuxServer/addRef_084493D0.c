// Original: addRef
// Cleaned: addRef
// Address: 0x084493D0


/* dice::ref2::MathModule::addRef() */

void __thiscall dice::ref2::MathModule::addRef(MathModule *this)

{
  *(int *)(this + 4) = *(int *)(this + 4) + 1;
  return;
}

