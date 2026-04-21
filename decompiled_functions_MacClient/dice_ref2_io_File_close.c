/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::File::close
 * Entry: 002a1028
 * Naming: semantic
 */


/* dice::ref2::io::File::close() */

void __thiscall dice::ref2::io::File::close(File *this)

{
  if (*(int **)this != (int *)0x0) {
    (**(code **)(**(int **)this + 4))();
    *(undefined4 *)this = 0;
  }
  return;
}


