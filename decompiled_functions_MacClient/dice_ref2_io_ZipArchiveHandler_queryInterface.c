/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::ZipArchiveHandler::queryInterface
 * Entry: 00851060
 * Naming: semantic
 */


/* dice::ref2::io::ZipArchiveHandler::queryInterface(unsigned int) const */

ZipArchiveHandler * __thiscall
dice::ref2::io::ZipArchiveHandler::queryInterface(ZipArchiveHandler *this,uint param_1)

{
  if ((param_1 != 1) && (param_1 != 0xa483d7fc)) {
    this = (ZipArchiveHandler *)0x0;
  }
  return this;
}


