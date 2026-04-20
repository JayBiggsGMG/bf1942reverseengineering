/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::FlatArchive::closeFile
 * Entry: 0028a058
 * Naming: semantic
 */


/* dice::ref2::io::FlatArchive::closeFile() */

void __thiscall dice::ref2::io::FlatArchive::closeFile(FlatArchive *this)

{
  if (*(int *)(this + 0x54) == 0) {
    if (*(int **)(this + 0x10) != (int *)0x0) {
      (**(code **)(**(int **)(this + 0x10) + 4))();
      *(undefined4 *)(this + 0x10) = 0;
    }
    this[0x58] = (FlatArchive)0x0;
  }
  else {
    this[0x58] = (FlatArchive)0x1;
  }
  return;
}


