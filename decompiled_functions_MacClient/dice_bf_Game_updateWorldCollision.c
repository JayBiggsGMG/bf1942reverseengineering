/*
 * Program: Battlefield 1942
 * Function: dice::bf::Game::updateWorldCollision
 * Entry: 00550f84
 * Naming: semantic
 */


/* dice::bf::Game::updateWorldCollision(float) */

void dice::bf::Game::updateWorldCollision(float param_1)

{
  undefined8 in_r4;
  double dVar1;
  
  dVar1 = (double)param_1;
  (**(code **)(*ref2::world::objectManager + 0x6c))(dVar1);
  (**(code **)(*ref2::world::responsePhysicsManager + 0x18))();
  (**(code **)(*ref2::world::responsePhysicsManager + 0x14))
            (dVar1,ref2::world::responsePhysicsManager,in_r4,0);
  return;
}


