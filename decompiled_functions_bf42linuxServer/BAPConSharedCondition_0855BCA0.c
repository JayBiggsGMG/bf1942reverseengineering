// Original: ~BAPConSharedCondition
// Cleaned: BAPConSharedCondition
// Address: 0x0855BCA0


/* dice::bf::ai::BAPConSharedCondition::~BAPConSharedCondition() */

void __thiscall
dice::bf::ai::BAPConSharedCondition::~BAPConSharedCondition(BAPConSharedCondition *this)

{
  int *piVar1;
  void *pvVar2;
  int iVar3;
  
  piVar1 = *(int **)(this + 0xc);
  *(undefined ***)this = &PTR_evaluate_0870c988;
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0xc))(piVar1);
  }
  pvVar2 = *(void **)(this + 8);
  iVar3 = *(int *)((int)pvVar2 + 4) + -1;
  *(int *)((int)pvVar2 + 4) = iVar3;
  if (iVar3 == 0) {
    operator_delete(pvVar2);
  }
  *(undefined ***)this = &PTR___cxa_pure_virtual_0870afd8;
  MemoryPool::deallocate((MemoryPool *)s_pool,this,0x10);
  return;
}

