// Original: ~BAPAMoveToBox
// Cleaned: BAPAMoveToBox
// Address: 0x08549650


/* dice::bf::ai::BAPAMoveToBox::~BAPAMoveToBox() */

void __thiscall dice::bf::ai::BAPAMoveToBox::~BAPAMoveToBox(BAPAMoveToBox *this)

{
  int *piVar1;
  
  piVar1 = *(int **)(this + 0x78);
  *(undefined ***)this = &PTR_execute_0870b9e8;
  *(undefined ***)(this + 0x14) = &PTR__BAPAMoveToBox_0870ba2c;
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0xc))(piVar1);
  }
  BAPAMoveTo::~BAPAMoveTo((BAPAMoveTo *)this);
  MemoryPool::deallocate((MemoryPool *)s_pool,this,0xcc);
  return;
}

