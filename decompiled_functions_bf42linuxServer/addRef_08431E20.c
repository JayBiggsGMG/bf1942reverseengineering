// Original: addRef
// Cleaned: addRef
// Address: 0x08431E20


/* dice::ref2::io::ZipArchiveHandler::addRef() */

void __thiscall dice::ref2::io::ZipArchiveHandler::addRef(ZipArchiveHandler *this)

{
  *(int *)(this + 4) = *(int *)(this + 4) + 1;
  return;
}

