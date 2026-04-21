/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::NetworkableBase::initMemory
 * Entry: 0006ecf0
 * Naming: semantic
 */


/* dice::ref2::world::NetworkableBase::initMemory() */

void dice::ref2::world::NetworkableBase::initMemory(void)

{
  mMemoryPool = createMemoryPool(g_memBlockSize,g_memBlockSize << 0xb,0,0);
  mUpdateMemoryPool = createMemoryPool(0x900,0x120000,0,0);
  return;
}


