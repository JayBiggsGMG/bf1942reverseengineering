/*
 * Program: Battlefield 1942
 * Function: dice::bf::GhostObject::initMemory
 * Entry: 003dedfc
 * Naming: semantic
 */


/* dice::bf::GhostObject::initMemory() */

void dice::bf::GhostObject::initMemory(void)

{
  mMemoryPool = ref2::createMemoryPool(0x58,0x580000,0,0);
  return;
}


