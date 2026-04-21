// Original: initMemory
// Cleaned: initMemory
// Address: 0x08210C40


/* dice::ref2::world::Particle::initMemory() */

void dice::ref2::world::Particle::initMemory(void)

{
  MemoryPool *this;
  
  this = operator_new(0x30);
  MemoryPool::MemoryPool(this);
  mMemoryPool = this;
  if (this != (MemoryPool *)0x0) {
    (**(code **)(*(int *)this + 0x1c))(this,0x104,0x104000,0);
  }
  return;
}

