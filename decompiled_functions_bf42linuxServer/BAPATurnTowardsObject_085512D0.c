// Original: ~BAPATurnTowardsObject
// Cleaned: BAPATurnTowardsObject
// Address: 0x085512D0


/* dice::bf::ai::BAPATurnTowardsObject::~BAPATurnTowardsObject() */

void __thiscall
dice::bf::ai::BAPATurnTowardsObject::~BAPATurnTowardsObject(BAPATurnTowardsObject *this)

{
  int *piVar1;
  
  piVar1 = *(int **)(this + 0x14);
  *(undefined ***)this = &PTR_execute_0870c2c8;
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0xc))(piVar1);
  }
  BAPATurn::~BAPATurn((BAPATurn *)this);
  MemoryPool::deallocate((MemoryPool *)s_pool,this,0x3c);
  return;
}

