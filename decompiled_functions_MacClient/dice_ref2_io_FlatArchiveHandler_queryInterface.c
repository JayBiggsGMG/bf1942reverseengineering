/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::FlatArchiveHandler::queryInterface
 * Entry: 0084f334
 * Naming: semantic
 */


/* dice::ref2::io::FlatArchiveHandler::queryInterface(unsigned int) const */

FlatArchiveHandler * __thiscall
dice::ref2::io::FlatArchiveHandler::queryInterface(FlatArchiveHandler *this,uint param_1)

{
  if (((param_1 != 1) && (param_1 != 0xa483d7fc)) && (param_1 != 0x990bedfc)) {
    this = (FlatArchiveHandler *)0x0;
  }
  return this;
}


