// Original: ~BAPAMoveToObjectDirect
// Cleaned: BAPAMoveToObjectDirect
// Address: 0x0854C5F0


/* dice::bf::ai::BAPAMoveToObjectDirect::~BAPAMoveToObjectDirect() */

void __thiscall
dice::bf::ai::BAPAMoveToObjectDirect::~BAPAMoveToObjectDirect(BAPAMoveToObjectDirect *this)

{
  int *piVar1;
  
  piVar1 = *(int **)(this + 0x4c);
  *(undefined ***)this = &PTR_execute_0870be88;
  *(undefined ***)(this + 0x14) = &PTR__BAPAMoveToObjectDirect_0870becc;
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0xc))(piVar1);
  }
  *(undefined ***)this = &PTR_execute_0870bde8;
  *(undefined ***)(this + 0x14) = &PTR__BAPAMoveToObject_0870be2c;
  BAPAMoveTo::~BAPAMoveTo((BAPAMoveTo *)this);
  MemoryPool::deallocate((MemoryPool *)s_pool,this,0x80);
  return;
}

