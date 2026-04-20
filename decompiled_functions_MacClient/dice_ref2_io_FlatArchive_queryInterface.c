/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::FlatArchive::queryInterface
 * Entry: 0084f2b4
 * Naming: semantic
 */


/* dice::ref2::io::FlatArchive::queryInterface(unsigned int) const */

FlatArchive * __thiscall dice::ref2::io::FlatArchive::queryInterface(FlatArchive *this,uint param_1)

{
  if ((((param_1 != 1) && (param_1 != 0x501611fe)) && (param_1 != 0x63653afe)) &&
     (param_1 != 0xd0b8f8fb)) {
    this = (FlatArchive *)0x0;
  }
  return this;
}


