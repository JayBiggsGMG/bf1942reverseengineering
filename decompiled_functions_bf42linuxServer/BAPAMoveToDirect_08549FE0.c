// Original: ~BAPAMoveToDirect
// Cleaned: BAPAMoveToDirect
// Address: 0x08549FE0


/* dice::bf::ai::BAPAMoveToDirect::~BAPAMoveToDirect() */

void __thiscall dice::bf::ai::BAPAMoveToDirect::~BAPAMoveToDirect(BAPAMoveToDirect *this)

{
  int *piVar1;
  
  piVar1 = *(int **)(this + 0x4c);
  *(undefined ***)this = &PTR_execute_0870ba88;
  *(undefined ***)(this + 0x14) = &PTR__BAPAMoveToDirect_0870bacc;
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0xc))(piVar1);
  }
  BAPAMoveTo::~BAPAMoveTo((BAPAMoveTo *)this);
  MemoryPool::deallocate((MemoryPool *)s_pool,this,0x70);
  return;
}

