// Original: ~BAPATurnTowardsDirection
// Cleaned: BAPATurnTowardsDirection
// Address: 0x08550D90


/* dice::bf::ai::BAPATurnTowardsDirection::~BAPATurnTowardsDirection() */

void __thiscall
dice::bf::ai::BAPATurnTowardsDirection::~BAPATurnTowardsDirection(BAPATurnTowardsDirection *this)

{
  int *piVar1;
  
  piVar1 = *(int **)(this + 0x14);
  *(undefined ***)this = &PTR_execute_0870c288;
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0xc))(piVar1);
  }
  BAPATurn::~BAPATurn((BAPATurn *)this);
  MemoryPool::deallocate((MemoryPool *)s_pool,this,0x40);
  return;
}

