// Original: initMemory
// Cleaned: initMemory
// Address: 0x08324E40


/* dice::ref2::world::Projectile::initMemory() */

void __thiscall dice::ref2::world::Projectile::initMemory(Projectile *this)

{
  uint in_EAX;
  
  mMemoryPool = createMemoryPool((ref2 *)0x14c,0x53000,0,false,in_EAX);
  return;
}

