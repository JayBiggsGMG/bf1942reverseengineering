// Original: addRef
// Cleaned: addRef
// Address: 0x08431E90


/* dice::ref2::io::ZipReadStream::addRef() */

void __thiscall dice::ref2::io::ZipReadStream::addRef(ZipReadStream *this)

{
  *(int *)(this + 4) = *(int *)(this + 4) + 1;
  return;
}

