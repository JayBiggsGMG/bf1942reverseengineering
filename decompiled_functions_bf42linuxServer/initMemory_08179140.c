// Original: initMemory
// Cleaned: initMemory
// Address: 0x08179140


/* dice::ref2::world::Armor::initMemory() */

void __thiscall dice::ref2::world::Armor::initMemory(Armor *this)

{
  uint in_EAX;
  
  m_armorMemoryPool = createMemoryPool((ref2 *)0x1d0,0xe800,0,false,in_EAX);
  return;
}

