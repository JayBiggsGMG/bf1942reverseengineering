/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::FlatArchive::setCompression
 * Entry: 00289ff8
 * Naming: semantic
 */


/* dice::ref2::io::FlatArchive::setCompression(dice::ref2::io::FACompression) */

void __thiscall dice::ref2::io::FlatArchive::setCompression(FlatArchive *this,int param_2)

{
  *(int *)(this + 0x4c) = param_2;
  if (param_2 == 1) {
    ___lzo_init2(0x1070,2,4,4,4,4,4,4);
  }
  return;
}


