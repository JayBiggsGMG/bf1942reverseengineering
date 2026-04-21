// Original: ~BAPConOpLessThan
// Cleaned: BAPConOpLessThan
// Address: 0x085B7900


/* dice::bf::ai::BAPConOpLessThan<int>::~BAPConOpLessThan() */

void __thiscall dice::bf::ai::BAPConOpLessThan<int>::~BAPConOpLessThan(BAPConOpLessThan<int> *this)

{
  int *piVar1;
  
  piVar1 = *(int **)(this + 8);
  *(undefined ***)this = &PTR_evaluate_0870df60;
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 4))(piVar1);
  }
  piVar1 = *(int **)(this + 0x10);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 4))(piVar1);
  }
  *(undefined ***)this = &PTR___cxa_pure_virtual_0870afd8;
  MemoryPool::deallocate((MemoryPool *)s_pool,this,0x18);
  return;
}

