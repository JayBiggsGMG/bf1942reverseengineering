/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::MiscModule::queryInterface
 * Entry: 00842950
 * Naming: semantic
 */


/* dice::ref2::rend::MiscModule::queryInterface(unsigned int) const */

MiscModule * __thiscall dice::ref2::rend::MiscModule::queryInterface(MiscModule *this,uint param_1)

{
  if (((param_1 != 1) && (param_1 != 0x9c43)) && (param_1 != 40000)) {
    this = (MiscModule *)0x0;
  }
  return this;
}


