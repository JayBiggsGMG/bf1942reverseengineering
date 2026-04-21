// Original: closeMemory
// Cleaned: closeMemory
// Address: 0x08179170


/* dice::ref2::world::Armor::closeMemory() */

void dice::ref2::world::Armor::closeMemory(void)

{
  if (m_armorMemoryPool != (int *)0x0) {
    (**(code **)(*m_armorMemoryPool + 4))(m_armorMemoryPool);
  }
  return;
}

