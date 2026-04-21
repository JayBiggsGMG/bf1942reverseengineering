// Original: incStreamCount
// Cleaned: incStreamCount
// Address: 0x0842A9E0


/* dice::ref2::io::FlatArchive::incStreamCount() */

void __thiscall dice::ref2::io::FlatArchive::incStreamCount(FlatArchive *this)

{
  if (*(int *)(this + 0x10) == 0) {
    openStream();
  }
  *(int *)(this + 0x44) = *(int *)(this + 0x44) + 1;
  return;
}

