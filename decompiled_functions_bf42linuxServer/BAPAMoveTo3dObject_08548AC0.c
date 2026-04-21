// Original: ~BAPAMoveTo3dObject
// Cleaned: BAPAMoveTo3dObject
// Address: 0x08548AC0


/* dice::bf::ai::BAPAMoveTo3dObject::~BAPAMoveTo3dObject() */

void __thiscall dice::bf::ai::BAPAMoveTo3dObject::~BAPAMoveTo3dObject(BAPAMoveTo3dObject *this)

{
  int *piVar1;
  
  piVar1 = *(int **)(this + 0x24);
  *(undefined ***)this = &PTR_execute_0870b9a8;
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0xc))(piVar1);
  }
  *(undefined ***)this = &PTR___cxa_pure_virtual_0870ce48;
  BAPStatement::destroys = BAPStatement::destroys + 1;
  *(undefined ***)this = &PTR___cxa_pure_virtual_0870b3e0;
  MemoryPool::deallocate((MemoryPool *)s_pool,this,0x7c);
  return;
}

