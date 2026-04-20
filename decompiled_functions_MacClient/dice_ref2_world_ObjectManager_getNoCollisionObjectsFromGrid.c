/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::ObjectManager::getNoCollisionObjectsFromGrid
 * Entry: 001a3f04
 * Naming: semantic
 */


/* dice::ref2::world::ObjectManager::getNoCollisionObjectsFromGrid(dice::ref2::Frustum const&,
   std::vector<dice::ref2::world::IObject*, std::allocator<dice::ref2::world::IObject*> >&,
   dice::ref2::world::ObjectPredicator*, __bool8, float) */

void dice::ref2::world::ObjectManager::getNoCollisionObjectsFromGrid
               (undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
               undefined1 param_5)

{
  getObjectsFromGridInternal(param_1,0,param_2,param_3,param_4,param_5);
  return;
}


