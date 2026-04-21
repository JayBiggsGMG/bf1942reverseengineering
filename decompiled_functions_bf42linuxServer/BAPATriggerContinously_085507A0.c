// Original: ~BAPATriggerContinously
// Cleaned: BAPATriggerContinously
// Address: 0x085507A0


/* dice::bf::ai::BAPATriggerContinously::~BAPATriggerContinously() */

void __thiscall
dice::bf::ai::BAPATriggerContinously::~BAPATriggerContinously(BAPATriggerContinously *this)

{
  int *piVar1;
  
  piVar1 = *(int **)(this + 0x18);
  *(undefined ***)this = &PTR_execute_0870c208;
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0xc))(piVar1);
  }
  piVar1 = *(int **)(this + 0x1c);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0xc))(piVar1);
  }
  piVar1 = *(int **)(this + 0x20);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0xc))(piVar1);
  }
  *(undefined ***)this = &PTR___cxa_pure_virtual_0870ce48;
  BAPStatement::destroys = BAPStatement::destroys + 1;
  *(undefined ***)this = &PTR___cxa_pure_virtual_0870b3e0;
  MemoryPool::deallocate((MemoryPool *)s_pool,this,0x28);
  return;
}

