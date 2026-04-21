/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::File::File
 * Entry: 002a0f04
 * Naming: semantic
 */


/* dice::ref2::io::File::File(std::string const&, dice::ref2::io::FileMode,
   dice::ref2::io::FileAccess, unsigned int) */

void __thiscall dice::ref2::io::File::File(File *this)

{
  *(undefined4 *)this = 0;
  open();
  return;
}


