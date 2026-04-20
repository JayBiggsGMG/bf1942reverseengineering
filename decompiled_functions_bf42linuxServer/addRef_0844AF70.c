// Original: addRef
// Cleaned: addRef
// Address: 0x0844AF70


/* dice::ref2::rend::MiscModule::addRef() */

void __thiscall dice::ref2::rend::MiscModule::addRef(MiscModule *this)

{
  *(int *)(this + 4) = *(int *)(this + 4) + 1;
  return;
}

