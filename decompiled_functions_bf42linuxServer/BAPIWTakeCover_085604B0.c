// Original: ~BAPIWTakeCover
// Cleaned: BAPIWTakeCover
// Address: 0x085604B0


/* dice::bf::ai::BAPIWTakeCover::~BAPIWTakeCover() */

void __thiscall dice::bf::ai::BAPIWTakeCover::~BAPIWTakeCover(BAPIWTakeCover *this)

{
  int *piVar1;
  
  piVar1 = *(int **)(this + 0x14);
  *(undefined ***)this = &PTR_execute_0870ce08;
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  BAPInfoWrapper::~BAPInfoWrapper((BAPInfoWrapper *)this);
  MemoryPool::deallocate((MemoryPool *)s_pool,this,0x2c);
  return;
}

