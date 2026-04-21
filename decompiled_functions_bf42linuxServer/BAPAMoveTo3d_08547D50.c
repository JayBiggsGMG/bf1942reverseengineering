// Original: ~BAPAMoveTo3d
// Cleaned: BAPAMoveTo3d
// Address: 0x08547D50


/* dice::bf::ai::BAPAMoveTo3d::~BAPAMoveTo3d() */

void __thiscall dice::bf::ai::BAPAMoveTo3d::~BAPAMoveTo3d(BAPAMoveTo3d *this)

{
  int *piVar1;
  
  piVar1 = *(int **)(this + 0x28);
  *(undefined ***)this = &PTR_execute_0870b928;
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0xc))(piVar1);
  }
  *(undefined ***)this = &PTR___cxa_pure_virtual_0870ce48;
  BAPStatement::destroys = BAPStatement::destroys + 1;
  *(undefined ***)this = &PTR___cxa_pure_virtual_0870b3e0;
  MemoryPool::deallocate((MemoryPool *)s_pool,this,0x70);
  return;
}

