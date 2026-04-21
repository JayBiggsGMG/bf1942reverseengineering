// Original: ~BAPALookAtObject
// Cleaned: BAPALookAtObject
// Address: 0x08546E00


/* dice::bf::ai::BAPALookAtObject::~BAPALookAtObject() */

void __thiscall dice::bf::ai::BAPALookAtObject::~BAPALookAtObject(BAPALookAtObject *this)

{
  int *piVar1;
  
  piVar1 = *(int **)(this + 0x14);
  *(undefined ***)this = &PTR_execute_0870b788;
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0xc))(piVar1);
  }
  BAPALook::~BAPALook((BAPALook *)this);
  MemoryPool::deallocate((MemoryPool *)s_pool,this,0x38);
  return;
}

