// Original: initMemory
// Cleaned: initMemory
// Address: 0x081E7B10


/* dice::ref2::world::EffectBundle::initMemory() */

void dice::ref2::world::EffectBundle::initMemory(void)

{
  MemoryPool *this;
  
  this = operator_new(0x30);
  MemoryPool::MemoryPool(this);
  mMemoryPool = this;
  if (this != (MemoryPool *)0x0) {
    (**(code **)(*(int *)this + 0x1c))(this,0x118,0x118000,0);
  }
  return;
}

