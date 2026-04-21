/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::FileModule::queryInterface
 * Entry: 00851370
 * Naming: semantic
 */


/* dice::ref2::io::FileModule::queryInterface(unsigned int) const */

FileModule * __thiscall dice::ref2::io::FileModule::queryInterface(FileModule *this,uint param_1)

{
  if (((param_1 != 1) && (param_1 != 0x9c43)) && (param_1 != 40000)) {
    this = (FileModule *)0x0;
  }
  return this;
}


