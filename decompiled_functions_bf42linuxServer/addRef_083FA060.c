// Original: addRef
// Cleaned: addRef
// Address: 0x083FA060


/* dice::ref2::io::ControlMap::addRef() */

void __thiscall dice::ref2::io::ControlMap::addRef(ControlMap *this)

{
  *(int *)(this + 4) = *(int *)(this + 4) + 1;
  return;
}

