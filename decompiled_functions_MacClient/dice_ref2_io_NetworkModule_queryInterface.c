/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::NetworkModule::queryInterface
 * Entry: 0084935c
 * Naming: semantic
 */


/* dice::ref2::io::NetworkModule::queryInterface(unsigned int) const */

NetworkModule * __thiscall
dice::ref2::io::NetworkModule::queryInterface(NetworkModule *this,uint param_1)

{
  if (((param_1 != 1) && (param_1 != 0x9c43)) && (param_1 != 40000)) {
    this = (NetworkModule *)0x0;
  }
  return this;
}


