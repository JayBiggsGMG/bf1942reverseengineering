// Original: ~BAPALookInDir
// Cleaned: BAPALookInDir
// Address: 0x08547200


/* dice::bf::ai::BAPALookInDir::~BAPALookInDir() */

void __thiscall dice::bf::ai::BAPALookInDir::~BAPALookInDir(BAPALookInDir *this)

{
  int *piVar1;
  
  piVar1 = *(int **)(this + 0x14);
  *(undefined ***)this = &PTR_execute_0870b7c8;
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0xc))(piVar1);
  }
  BAPALook::~BAPALook((BAPALook *)this);
  MemoryPool::deallocate((MemoryPool *)s_pool,this,0x3c);
  return;
}

