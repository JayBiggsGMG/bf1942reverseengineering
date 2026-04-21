/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::ResponsePhysicsManager::getTerrainVectorCollider
 * Entry: 007fb0a0
 * Naming: semantic
 */


/* dice::ref2::world::ResponsePhysicsManager::getTerrainVectorCollider() */

undefined4 __thiscall
dice::ref2::world::ResponsePhysicsManager::getTerrainVectorCollider(ResponsePhysicsManager *this)

{
  undefined4 uVar1;
  
  if (*(int *)(this + 8) == 0) {
    uVar1 = (**(code **)(*geom::terrainBase + 8))(geom::terrainBase,0xb54616fc);
    *(undefined4 *)(this + 8) = uVar1;
  }
  return *(undefined4 *)(this + 8);
}


