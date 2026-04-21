/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::ResourceModule::queryInterface
 * Entry: 0084734c
 * Naming: semantic
 */


/* dice::ref2::io::ResourceModule::queryInterface(unsigned int) const */

ResourceModule * __thiscall
dice::ref2::io::ResourceModule::queryInterface(ResourceModule *this,uint param_1)

{
  if (((param_1 != 1) && (param_1 != 0x9c43)) && (param_1 != 40000)) {
    this = (ResourceModule *)0x0;
  }
  return this;
}


