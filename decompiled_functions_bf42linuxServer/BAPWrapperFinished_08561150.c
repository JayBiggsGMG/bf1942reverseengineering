// Original: ~BAPWrapperFinished
// Cleaned: BAPWrapperFinished
// Address: 0x08561150


/* dice::bf::ai::BAPWrapperFinished::~BAPWrapperFinished() */

void __thiscall dice::bf::ai::BAPWrapperFinished::~BAPWrapperFinished(BAPWrapperFinished *this)

{
  int *piVar1;
  
  piVar1 = *(int **)(this + 0x14);
  *(undefined ***)this = &PTR_execute_0870cec8;
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  *(undefined ***)this = &PTR___cxa_pure_virtual_0870ce48;
  BAPStatement::destroys = BAPStatement::destroys + 1;
  *(undefined ***)this = &PTR___cxa_pure_virtual_0870b3e0;
  MemoryPool::deallocate((MemoryPool *)s_pool,this,0x1c);
  return;
}

