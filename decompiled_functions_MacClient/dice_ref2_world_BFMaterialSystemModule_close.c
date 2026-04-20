/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::BFMaterialSystemModule::close
 * Entry: 005366c8
 * Naming: semantic
 */


/* dice::ref2::world::BFMaterialSystemModule::close() */

undefined8 dice::ref2::world::BFMaterialSystemModule::close(void)

{
  Armor::closeMemory();
  return 1;
}


