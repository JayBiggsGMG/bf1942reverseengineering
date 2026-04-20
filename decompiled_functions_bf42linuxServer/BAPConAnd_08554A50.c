// Original: ~BAPConAnd
// Cleaned: BAPConAnd
// Address: 0x08554A50


/* dice::bf::ai::BAPConAnd::~BAPConAnd() */

void __thiscall dice::bf::ai::BAPConAnd::~BAPConAnd(BAPConAnd *this)

{
  int *piVar1;
  int *piVar2;
  int *local_1c;
  
  *(undefined ***)this = &PTR_evaluate_0870c4a0;
  local_1c = (int *)**(int **)(this + 8);
  piVar2 = *(int **)(this + 8);
  if (local_1c != piVar2) {
    do {
      piVar1 = (int *)local_1c[2];
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 0xc))(piVar1);
        piVar2 = *(int **)(this + 8);
      }
      local_1c = (int *)*local_1c;
    } while (local_1c != piVar2);
  }
  *(undefined ***)this = &PTR___cxa_pure_virtual_0870c4c0;
  std::_List_base<dice::bf::ai::BAPCondition*,std::allocator<dice::bf::ai::BAPCondition*>>::clear
            ((_List_base<dice::bf::ai::BAPCondition*,std::allocator<dice::bf::ai::BAPCondition*>> *)
             (this + 8));
  std::
  __simple_alloc<std::_List_node<dice::bf::ai::BAPCondition*>,std::__default_alloc_template<true,0>>
  ::deallocate(*(_List_node **)(this + 8),1);
  BAPCondition::~BAPCondition((BAPCondition *)this);
  MemoryPool::deallocate((MemoryPool *)s_pool,this,0xc);
  return;
}

