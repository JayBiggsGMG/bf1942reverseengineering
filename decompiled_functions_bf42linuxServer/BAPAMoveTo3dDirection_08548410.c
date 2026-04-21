// Original: ~BAPAMoveTo3dDirection
// Cleaned: BAPAMoveTo3dDirection
// Address: 0x08548410


/* dice::bf::ai::BAPAMoveTo3dDirection::~BAPAMoveTo3dDirection() */

void __thiscall
dice::bf::ai::BAPAMoveTo3dDirection::~BAPAMoveTo3dDirection(BAPAMoveTo3dDirection *this)

{
  int *piVar1;
  
  piVar1 = *(int **)(this + 0x60);
  *(undefined ***)this = &PTR_execute_0870b968;
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0xc))(piVar1);
  }
  *(undefined ***)this = &PTR___cxa_pure_virtual_0870ce48;
  BAPStatement::destroys = BAPStatement::destroys + 1;
  *(undefined ***)this = &PTR___cxa_pure_virtual_0870b3e0;
  MemoryPool::deallocate((MemoryPool *)s_pool,this,0x88);
  return;
}

