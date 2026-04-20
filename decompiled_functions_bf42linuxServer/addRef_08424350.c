// Original: addRef
// Cleaned: addRef
// Address: 0x08424350


/* dice::ref2::io::FileChangeManager::addRef() */

void __thiscall dice::ref2::io::FileChangeManager::addRef(FileChangeManager *this)

{
  *(int *)(this + 8) = *(int *)(this + 8) + 1;
  return;
}

