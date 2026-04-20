// Original: ~BAPIWFire
// Cleaned: BAPIWFire
// Address: 0x0855F670


/* dice::bf::ai::BAPIWFire::~BAPIWFire() */

void __thiscall dice::bf::ai::BAPIWFire::~BAPIWFire(BAPIWFire *this)

{
  int *piVar1;
  
  piVar1 = *(int **)(this + 0x14);
  *(undefined ***)this = &PTR_execute_0870ccc8;
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  BAPInfoWrapper::~BAPInfoWrapper((BAPInfoWrapper *)this);
  MemoryPool::deallocate((MemoryPool *)s_pool,this,0x2c);
  return;
}

