/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::BFMaterialSystemModule::init
 * Entry: 00536688
 * Naming: semantic
 */


/* dice::ref2::world::BFMaterialSystemModule::init() */

undefined8 dice::ref2::world::BFMaterialSystemModule::init(void)

{
  ConsoleObjects::registerConsoleObjects
            ((ConsoleObjects *)&mainConsoleObjects,(list *)&DAT_00a7b958);
  Armor::initMemory();
  return 1;
}


