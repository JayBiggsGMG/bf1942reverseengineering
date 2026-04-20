/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::Armor::closeMemory
 * Entry: 00533b88
 * Naming: semantic
 */


/* dice::ref2::world::Armor::closeMemory() */

void dice::ref2::world::Armor::closeMemory(void)

{
  if (m_armorMemoryPool != (int *)0x0) {
    (**(code **)(*m_armorMemoryPool + 4))();
  }
  return;
}


