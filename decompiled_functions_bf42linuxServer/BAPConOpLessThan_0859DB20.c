// Original: ~BAPConOpLessThan
// Cleaned: BAPConOpLessThan
// Address: 0x0859DB20


/* dice::bf::ai::BAPConOpLessThan<float>::~BAPConOpLessThan() */

void __thiscall
dice::bf::ai::BAPConOpLessThan<float>::~BAPConOpLessThan(BAPConOpLessThan<float> *this)

{
  int *piVar1;
  
  piVar1 = *(int **)(this + 8);
  *(undefined ***)this = &PTR_evaluate_0870dda0;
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

