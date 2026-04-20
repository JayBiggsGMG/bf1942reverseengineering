/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::Armor::initMemory
 * Entry: 00533b3c
 * Naming: semantic
 */


/* dice::ref2::world::Armor::initMemory() */

void dice::ref2::world::Armor::initMemory(void)

{
  m_armorMemoryPool = createMemoryPool(0x1d0,0xe800,0,0);
  return;
}


