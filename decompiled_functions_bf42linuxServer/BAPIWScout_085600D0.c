// Original: ~BAPIWScout
// Cleaned: BAPIWScout
// Address: 0x085600D0


/* dice::bf::ai::BAPIWScout::~BAPIWScout() */

void __thiscall dice::bf::ai::BAPIWScout::~BAPIWScout(BAPIWScout *this)

{
  int *piVar1;
  
  piVar1 = *(int **)(this + 0x14);
  *(undefined ***)this = &PTR_execute_0870cdc8;
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  BAPInfoWrapper::~BAPInfoWrapper((BAPInfoWrapper *)this);
  MemoryPool::deallocate((MemoryPool *)s_pool,this,0x24);
  return;
}

