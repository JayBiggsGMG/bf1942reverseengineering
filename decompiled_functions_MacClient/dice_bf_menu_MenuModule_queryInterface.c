/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::MenuModule::queryInterface
 * Entry: 008a402c
 * Naming: semantic
 */


/* dice::bf::menu::MenuModule::queryInterface(unsigned int) const */

MenuModule * __thiscall dice::bf::menu::MenuModule::queryInterface(MenuModule *this,uint param_1)

{
  if (((param_1 != 1) && (param_1 != 0x9c43)) && (param_1 != 40000)) {
    this = (MenuModule *)0x0;
  }
  return this;
}


