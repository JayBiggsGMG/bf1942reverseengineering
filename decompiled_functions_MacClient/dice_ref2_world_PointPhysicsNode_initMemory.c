/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::PointPhysicsNode::initMemory
 * Entry: 00037ec8
 * Naming: semantic
 */


/* dice::ref2::world::PointPhysicsNode::initMemory() */

void dice::ref2::world::PointPhysicsNode::initMemory(void)

{
  mMemoryPool = createMemoryPool(0x50,0x50000,0,0);
  return;
}


