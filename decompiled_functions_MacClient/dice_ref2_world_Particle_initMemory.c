/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::Particle::initMemory
 * Entry: 000bd358
 * Naming: semantic
 */


/* dice::ref2::world::Particle::initMemory() */

void dice::ref2::world::Particle::initMemory(void)

{
  MemoryPool *this;
  
  this = operator_new(0x30);
  if (this != (MemoryPool *)0x0) {
    MemoryPool::MemoryPool(this);
    mMemoryPool = this;
    (**(code **)(*(int *)this + 0x1c))(this,0x10c,0x10c000,0);
    this = mMemoryPool;
  }
  mMemoryPool = this;
  return;
}


