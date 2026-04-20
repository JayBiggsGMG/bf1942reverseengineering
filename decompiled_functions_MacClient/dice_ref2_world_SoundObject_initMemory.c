/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::SoundObject::initMemory
 * Entry: 000602c8
 * Naming: semantic
 */


/* dice::ref2::world::SoundObject::initMemory() */

void dice::ref2::world::SoundObject::initMemory(void)

{
  mMemoryPool = createMemoryPool(0x14,0x5000,0,0);
  return;
}


