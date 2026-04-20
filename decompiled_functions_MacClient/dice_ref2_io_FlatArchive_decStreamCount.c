/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::FlatArchive::decStreamCount
 * Entry: 0028a108
 * Naming: semantic
 */


/* dice::ref2::io::FlatArchive::decStreamCount() */

void __thiscall dice::ref2::io::FlatArchive::decStreamCount(FlatArchive *this)

{
  *(int *)(this + 0x54) = *(int *)(this + 0x54) + -1;
  if (this[0x58] != (FlatArchive)0x0) {
    if (*(int **)(this + 0x10) != (int *)0x0) {
      (**(code **)(**(int **)(this + 0x10) + 4))();
      *(undefined4 *)(this + 0x10) = 0;
    }
    this[0x58] = (FlatArchive)0x0;
  }
  return;
}


