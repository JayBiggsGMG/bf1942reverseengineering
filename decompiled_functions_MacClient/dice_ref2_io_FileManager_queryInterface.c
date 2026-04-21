/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::FileManager::queryInterface
 * Entry: 0084e054
 * Naming: semantic
 */


/* dice::ref2::io::FileManager::queryInterface(unsigned int) const */

FileManager * __thiscall dice::ref2::io::FileManager::queryInterface(FileManager *this,uint param_1)

{
  if (((param_1 != 1) && (param_1 != 0x501611fe)) && (param_1 != 0xcc0146fb)) {
    this = (FileManager *)0x0;
  }
  return this;
}


