// Original: ~BAPAMoveToObjectFinding
// Cleaned: BAPAMoveToObjectFinding
// Address: 0x0854DCF0


/* dice::bf::ai::BAPAMoveToObjectFinding::~BAPAMoveToObjectFinding() */

void __thiscall
dice::bf::ai::BAPAMoveToObjectFinding::~BAPAMoveToObjectFinding(BAPAMoveToObjectFinding *this)

{
  int *piVar1;
  
  piVar1 = *(int **)(this + 0x4c);
  *(undefined ***)this = &PTR_execute_0870bf28;
  *(undefined ***)(this + 0x14) = &PTR__BAPAMoveToObjectFinding_0870bf6c;
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0xc))(piVar1);
  }
  piVar1 = *(int **)(this + 0xb0);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0xc))(piVar1);
  }
  *(undefined ***)this = &PTR_execute_0870bde8;
  *(undefined ***)(this + 0x14) = &PTR__BAPAMoveToObject_0870be2c;
  BAPAMoveTo::~BAPAMoveTo((BAPAMoveTo *)this);
  MemoryPool::deallocate((MemoryPool *)s_pool,this,0xbc);
  return;
}

