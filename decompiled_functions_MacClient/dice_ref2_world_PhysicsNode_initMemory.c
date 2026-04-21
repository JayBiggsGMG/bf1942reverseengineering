/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::PhysicsNode::initMemory
 * Entry: 000346dc
 * Naming: semantic
 */


/* dice::ref2::world::PhysicsNode::initMemory() */

void dice::ref2::world::PhysicsNode::initMemory(void)

{
  mMemoryPool = createMemoryPool(0xe4,0xe4000,0,0);
  return;
}


