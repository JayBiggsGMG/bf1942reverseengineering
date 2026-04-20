/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::EffectBundle::initMemory
 * Entry: 000877f0
 * Naming: semantic
 */


/* dice::ref2::world::EffectBundle::initMemory() */

void dice::ref2::world::EffectBundle::initMemory(void)

{
  MemoryPool *this;
  
  this = operator_new(0x30);
  if (this != (MemoryPool *)0x0) {
    MemoryPool::MemoryPool(this);
    mMemoryPool = this;
    (**(code **)(*(int *)this + 0x1c))(this,0x120,0x120000,0);
    this = mMemoryPool;
  }
  mMemoryPool = this;
  return;
}


