// Original: addRef
// Cleaned: addRef
// Address: 0x084280D0


/* dice::ref2::io::FileManager::addRef() */

void __thiscall dice::ref2::io::FileManager::addRef(FileManager *this)

{
  *(int *)(this + 4) = *(int *)(this + 4) + 1;
  return;
}

