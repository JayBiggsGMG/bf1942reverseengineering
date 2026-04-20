/*
 * Program: Battlefield 1942
 * Function: dice::ref2::tool::ObjectEditorModule::queryInterface
 * Entry: 0083788c
 * Naming: semantic
 */


/* dice::ref2::tool::ObjectEditorModule::queryInterface(unsigned int) const */

ObjectEditorModule * __thiscall
dice::ref2::tool::ObjectEditorModule::queryInterface(ObjectEditorModule *this,uint param_1)

{
  if (((param_1 != 1) && (param_1 != 0x9c43)) && (param_1 != 40000)) {
    this = (ObjectEditorModule *)0x0;
  }
  return this;
}


