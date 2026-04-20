// Original: addRef
// Cleaned: addRef
// Address: 0x0839BF40


/* dice::ref2::geom::BaseModule::addRef() */

void __thiscall dice::ref2::geom::BaseModule::addRef(BaseModule *this)

{
  *(int *)(this + 4) = *(int *)(this + 4) + 1;
  return;
}

