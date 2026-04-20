/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::File::~File
 * Entry: 002a0f30
 * Naming: semantic
 */


/* dice::ref2::io::File::~File() */

void __thiscall dice::ref2::io::File::~File(File *this)

{
  if (*(int **)this != (int *)0x0) {
    (**(code **)(**(int **)this + 4))();
  }
  return;
}


