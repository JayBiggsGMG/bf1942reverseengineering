// Original: addRef
// Cleaned: addRef
// Address: 0x0845E6E0


/* dice::ref2::io::UnixFileAsyncResult::addRef() */

void __thiscall dice::ref2::io::UnixFileAsyncResult::addRef(UnixFileAsyncResult *this)

{
  *(int *)(this + 4) = *(int *)(this + 4) + 1;
  return;
}

