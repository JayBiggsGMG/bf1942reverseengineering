// Original: ~BAPIWMoveTo
// Cleaned: BAPIWMoveTo
// Address: 0x0855FBB0


/* dice::bf::ai::BAPIWMoveTo::~BAPIWMoveTo() */

void __thiscall dice::bf::ai::BAPIWMoveTo::~BAPIWMoveTo(BAPIWMoveTo *this)

{
  int *piVar1;
  
  piVar1 = *(int **)(this + 0x14);
  *(undefined ***)this = &PTR_execute_0870cd48;
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  BAPInfoWrapper::~BAPInfoWrapper((BAPInfoWrapper *)this);
  MemoryPool::deallocate((MemoryPool *)s_pool,this,0x24);
  return;
}

