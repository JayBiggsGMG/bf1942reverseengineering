/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::getPhysicsNodeComp
 * Entry: 00826908
 * Naming: semantic
 */


/* dice::ref2::world::getPhysicsNodeComp(dice::ref2::world::ICompositeObject*) */

undefined4 dice::ref2::world::getPhysicsNodeComp(ICompositeObject *param_1)

{
  return *(undefined4 *)(param_1 + 0x60);
}


