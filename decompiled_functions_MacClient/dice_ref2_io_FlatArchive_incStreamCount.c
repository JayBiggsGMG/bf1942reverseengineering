/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::FlatArchive::incStreamCount
 * Entry: 0028a0c4
 * Naming: semantic
 */


/* dice::ref2::io::FlatArchive::incStreamCount() */

void __thiscall dice::ref2::io::FlatArchive::incStreamCount(FlatArchive *this)

{
  if (*(int *)(this + 0x10) == 0) {
    openStream(this);
  }
  *(int *)(this + 0x54) = *(int *)(this + 0x54) + 1;
  return;
}


