// Original: ~BAPAMoveToFinding
// Cleaned: BAPAMoveToFinding
// Address: 0x0854BCE0


/* dice::bf::ai::BAPAMoveToFinding::~BAPAMoveToFinding() */

void __thiscall dice::bf::ai::BAPAMoveToFinding::~BAPAMoveToFinding(BAPAMoveToFinding *this)

{
  int *piVar1;
  
  piVar1 = *(int **)(this + 0x4c);
  *(undefined ***)this = &PTR_execute_0870bd48;
  *(undefined ***)(this + 0x14) = &PTR__BAPAMoveToFinding_0870bd8c;
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0xc))(piVar1);
  }
  BAPAMoveTo::~BAPAMoveTo((BAPAMoveTo *)this);
  MemoryPool::deallocate((MemoryPool *)s_pool,this,0xa4);
  return;
}

