// Original: addRef
// Cleaned: addRef
// Address: 0x08431DB0


/* dice::ref2::io::ZipArchive::addRef() */

void __thiscall dice::ref2::io::ZipArchive::addRef(ZipArchive *this)

{
  *(int *)(this + 4) = *(int *)(this + 4) + 1;
  return;
}

