/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::ProtocolModule::queryInterface
 * Entry: 00847c18
 * Naming: semantic
 */


/* dice::ref2::io::ProtocolModule::queryInterface(unsigned int) const */

ProtocolModule * __thiscall
dice::ref2::io::ProtocolModule::queryInterface(ProtocolModule *this,uint param_1)

{
  if (((param_1 != 1) && (param_1 != 0x9c43)) && (param_1 != 40000)) {
    this = (ProtocolModule *)0x0;
  }
  return this;
}


