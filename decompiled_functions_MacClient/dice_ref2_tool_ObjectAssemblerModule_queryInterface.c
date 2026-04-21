/*
 * Program: Battlefield 1942
 * Function: dice::ref2::tool::ObjectAssemblerModule::queryInterface
 * Entry: 0083874c
 * Naming: semantic
 */


/* dice::ref2::tool::ObjectAssemblerModule::queryInterface(unsigned int) const */

ObjectAssemblerModule * __thiscall
dice::ref2::tool::ObjectAssemblerModule::queryInterface(ObjectAssemblerModule *this,uint param_1)

{
  if (((param_1 != 1) && (param_1 != 0x9c43)) && (param_1 != 40000)) {
    this = (ObjectAssemblerModule *)0x0;
  }
  return this;
}


