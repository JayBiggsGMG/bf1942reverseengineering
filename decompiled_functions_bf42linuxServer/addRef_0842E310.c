// Original: addRef
// Cleaned: addRef
// Address: 0x0842E310


/* dice::ref2::io::FlatArchive::addRef() */

void __thiscall dice::ref2::io::FlatArchive::addRef(FlatArchive *this)

{
  *(int *)(this + 4) = *(int *)(this + 4) + 1;
  return;
}

