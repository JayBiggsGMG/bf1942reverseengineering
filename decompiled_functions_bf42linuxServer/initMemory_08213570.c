// Original: initMemory
// Cleaned: initMemory
// Address: 0x08213570


/* dice::ref2::world::SpriteParticleNew::initMemory() */

void dice::ref2::world::SpriteParticleNew::initMemory(void)

{
  MemoryPool *this;
  
  this = operator_new(0x30);
  MemoryPool::MemoryPool(this);
  mMemoryPool = this;
  if (this != (MemoryPool *)0x0) {
    (**(code **)(*(int *)this + 0x1c))(this,0xe4,0xe4000,0);
  }
  return;
}

