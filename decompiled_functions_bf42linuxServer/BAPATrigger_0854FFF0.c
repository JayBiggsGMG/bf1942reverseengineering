// Original: ~BAPATrigger
// Cleaned: BAPATrigger
// Address: 0x0854FFF0


/* dice::bf::ai::BAPATrigger::~BAPATrigger() */

void __thiscall dice::bf::ai::BAPATrigger::~BAPATrigger(BAPATrigger *this)

{
  int *piVar1;
  
  piVar1 = *(int **)(this + 0x18);
  *(undefined ***)this = &PTR_execute_0870c1c8;
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0xc))(piVar1);
  }
  piVar1 = *(int **)(this + 0x1c);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0xc))(piVar1);
  }
  *(undefined ***)this = &PTR___cxa_pure_virtual_0870ce48;
  BAPStatement::destroys = BAPStatement::destroys + 1;
  *(undefined ***)this = &PTR___cxa_pure_virtual_0870b3e0;
  MemoryPool::deallocate((MemoryPool *)s_pool,this,0x24);
  return;
}

