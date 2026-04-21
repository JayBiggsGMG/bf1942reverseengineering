/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::ZipArchive::queryInterface
 * Entry: 008525ec
 * Naming: semantic
 */


/* dice::ref2::io::ZipArchive::queryInterface(unsigned int) const */

ZipArchive * __thiscall dice::ref2::io::ZipArchive::queryInterface(ZipArchive *this,uint param_1)

{
  if (((param_1 != 1) && (param_1 != 0x501611fe)) && (param_1 != 0x63653afe)) {
    this = (ZipArchive *)0x0;
  }
  return this;
}


