// Original: addRef
// Cleaned: addRef
// Address: 0x0842F870


/* dice::ref2::io::FileModule::addRef() */

void __thiscall dice::ref2::io::FileModule::addRef(FileModule *this)

{
  *(int *)(this + 4) = *(int *)(this + 4) + 1;
  return;
}

