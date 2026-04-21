/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::StaticPhysicsNode::initMemory
 * Entry: 000401d4
 * Naming: semantic
 */


/* dice::ref2::world::StaticPhysicsNode::initMemory() */

void dice::ref2::world::StaticPhysicsNode::initMemory(void)

{
  mMemoryPool = createMemoryPool(0x10,0x10000,0,0);
  return;
}


