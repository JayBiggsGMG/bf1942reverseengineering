// Original: ~BAPAIdle
// Cleaned: BAPAIdle
// Address: 0x085464F0


/* dice::bf::ai::BAPAIdle::~BAPAIdle() */

void __thiscall dice::bf::ai::BAPAIdle::~BAPAIdle(BAPAIdle *this)

{
  int *piVar1;
  
  piVar1 = *(int **)(this + 0x14);
  *(undefined ***)this = &PTR_execute_0870b6c8;
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0xc))(piVar1);
  }
  *(undefined ***)this = &PTR___cxa_pure_virtual_0870ce48;
  BAPStatement::destroys = BAPStatement::destroys + 1;
  *(undefined ***)this = &PTR___cxa_pure_virtual_0870b3e0;
  MemoryPool::deallocate((MemoryPool *)s_pool,this,0x18);
  return;
}

