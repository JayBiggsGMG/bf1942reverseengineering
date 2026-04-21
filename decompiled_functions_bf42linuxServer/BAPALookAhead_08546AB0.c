// Original: ~BAPALookAhead
// Cleaned: BAPALookAhead
// Address: 0x08546AB0


/* dice::bf::ai::BAPALookAhead::~BAPALookAhead() */

void __thiscall dice::bf::ai::BAPALookAhead::~BAPALookAhead(BAPALookAhead *this)

{
  int *piVar1;
  
  piVar1 = *(int **)(this + 0x14);
  *(undefined ***)this = &PTR_execute_0870b748;
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0xc))(piVar1);
  }
  BAPALook::~BAPALook((BAPALook *)this);
  MemoryPool::deallocate((MemoryPool *)s_pool,this,0x34);
  return;
}

