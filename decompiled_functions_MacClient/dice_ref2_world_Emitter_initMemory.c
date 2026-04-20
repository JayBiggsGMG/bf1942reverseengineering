/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::Emitter::initMemory
 * Entry: 0008923c
 * Naming: semantic
 */


/* dice::ref2::world::Emitter::initMemory() */

void dice::ref2::world::Emitter::initMemory(void)

{
  MemoryPool *this;
  
  this = operator_new(0x30);
  if (this != (MemoryPool *)0x0) {
    MemoryPool::MemoryPool(this);
    mMemoryPool = this;
    (**(code **)(*(int *)this + 0x1c))(this,0x138,&LAB_00138000,0);
    this = mMemoryPool;
  }
  mMemoryPool = this;
  return;
}


