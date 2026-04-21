// Original: addRef
// Cleaned: addRef
// Address: 0x083602A0


/* dice::ref2::ClassManager::addRef() */

void __thiscall dice::ref2::ClassManager::addRef(ClassManager *this)

{
  *(int *)(this + 4) = *(int *)(this + 4) + 1;
  return;
}

