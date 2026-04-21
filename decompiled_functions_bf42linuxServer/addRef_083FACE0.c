// Original: addRef
// Cleaned: addRef
// Address: 0x083FACE0


/* dice::ref2::io::ControlMapManager::addRef() */

void __thiscall dice::ref2::io::ControlMapManager::addRef(ControlMapManager *this)

{
  *(int *)(this + 4) = *(int *)(this + 4) + 1;
  return;
}

