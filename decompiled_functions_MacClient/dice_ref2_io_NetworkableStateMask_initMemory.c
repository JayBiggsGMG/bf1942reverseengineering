/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::NetworkableStateMask::initMemory
 * Entry: 0027e598
 * Naming: semantic
 */


/* dice::ref2::io::NetworkableStateMask::initMemory() */

void dice::ref2::io::NetworkableStateMask::initMemory(void)

{
  mMemoryPool = createMemoryPool(0x34,0xd000,0,0);
  return;
}


