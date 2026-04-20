/*
 * Program: Battlefield 1942
 * Function: dice::bf::GameEvent::initMemory
 * Entry: 00411678
 * Naming: semantic
 */


/* dice::bf::GameEvent::initMemory() */

void dice::bf::GameEvent::initMemory(void)

{
  mMemoryPool = ref2::createMemoryPool(0x100,0x40000,0,0);
  return;
}


