/*
 * Program: Battlefield 1942
 * Function: dice::bf::BFSpawnSystemModule::queryInterface
 * Entry: 00887558
 * Naming: semantic
 */


/* dice::bf::BFSpawnSystemModule::queryInterface(unsigned int) const */

BFSpawnSystemModule * __thiscall
dice::bf::BFSpawnSystemModule::queryInterface(BFSpawnSystemModule *this,uint param_1)

{
  if (((param_1 != 1) && (param_1 != 0x9c43)) && (param_1 != 40000)) {
    this = (BFSpawnSystemModule *)0x0;
  }
  return this;
}


