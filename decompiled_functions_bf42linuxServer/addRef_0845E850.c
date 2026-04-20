// Original: addRef
// Cleaned: addRef
// Address: 0x0845E850


/* dice::ref2::io::UnixFileSystem::addRef() */

void __thiscall dice::ref2::io::UnixFileSystem::addRef(UnixFileSystem *this)

{
  *(int *)(this + 8) = *(int *)(this + 8) + 1;
  return;
}

