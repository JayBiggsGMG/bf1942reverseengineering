/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::Projectile::initMemory
 * Entry: 0015b370
 * Naming: semantic
 */


/* dice::ref2::world::Projectile::initMemory() */

void dice::ref2::world::Projectile::initMemory(void)

{
  mMemoryPool = createMemoryPool(0x154,0x55000,0,0);
  return;
}


