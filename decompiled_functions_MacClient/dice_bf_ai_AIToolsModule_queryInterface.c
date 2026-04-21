/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AIToolsModule::queryInterface
 * Entry: 008d13d8
 * Naming: semantic
 */


/* dice::bf::ai::AIToolsModule::queryInterface(unsigned int) const */

AIToolsModule * __thiscall
dice::bf::ai::AIToolsModule::queryInterface(AIToolsModule *this,uint param_1)

{
  if (((param_1 != 1) && (param_1 != 0x9c43)) && (param_1 != 40000)) {
    this = (AIToolsModule *)0x0;
  }
  return this;
}


