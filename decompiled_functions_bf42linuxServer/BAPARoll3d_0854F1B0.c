// Original: ~BAPARoll3d
// Cleaned: BAPARoll3d
// Address: 0x0854F1B0


/* dice::bf::ai::BAPARoll3d::~BAPARoll3d() */

void __thiscall dice::bf::ai::BAPARoll3d::~BAPARoll3d(BAPARoll3d *this)

{
  int *piVar1;
  
  piVar1 = *(int **)(this + 0x84);
  *(undefined ***)this = &PTR_execute_0870c088;
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0xc))(piVar1);
  }
  *(undefined ***)this = &PTR___cxa_pure_virtual_0870ce48;
  BAPStatement::destroys = BAPStatement::destroys + 1;
  *(undefined ***)this = &PTR___cxa_pure_virtual_0870b3e0;
  MemoryPool::deallocate((MemoryPool *)s_pool,this,0x88);
  return;
}

