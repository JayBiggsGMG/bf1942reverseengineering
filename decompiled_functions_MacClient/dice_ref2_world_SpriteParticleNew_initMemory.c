/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::SpriteParticleNew::initMemory
 * Entry: 000bf3c4
 * Naming: semantic
 */


/* dice::ref2::world::SpriteParticleNew::initMemory() */

void dice::ref2::world::SpriteParticleNew::initMemory(void)

{
  MemoryPool *this;
  
  this = operator_new(0x30);
  if (this != (MemoryPool *)0x0) {
    MemoryPool::MemoryPool(this);
    mMemoryPool = this;
    (**(code **)(*(int *)this + 0x1c))(this,0xec,0xec000,0);
    this = mMemoryPool;
  }
  mMemoryPool = this;
  return;
}


