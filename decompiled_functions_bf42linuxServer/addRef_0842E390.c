// Original: addRef
// Cleaned: addRef
// Address: 0x0842E390


/* dice::ref2::io::FlatArchiveHandler::addRef() */

void __thiscall dice::ref2::io::FlatArchiveHandler::addRef(FlatArchiveHandler *this)

{
  *(int *)(this + 4) = *(int *)(this + 4) + 1;
  return;
}

