// Original: ~BAPFlowCEnd
// Cleaned: BAPFlowCEnd
// Address: 0x0855D720


/* dice::bf::ai::BAPFlowCEnd::~BAPFlowCEnd() */

void __thiscall dice::bf::ai::BAPFlowCEnd::~BAPFlowCEnd(BAPFlowCEnd *this)

{
  int *piVar1;
  
  piVar1 = *(int **)(this + 0x14);
  *(undefined ***)this = &PTR_execute_0870ca88;
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0xc))(piVar1);
  }
  *(undefined ***)this = &PTR___cxa_pure_virtual_0870ce48;
  BAPStatement::destroys = BAPStatement::destroys + 1;
  *(undefined ***)this = &PTR___cxa_pure_virtual_0870b3e0;
  MemoryPool::deallocate((MemoryPool *)s_pool,this,0x1c);
  return;
}

