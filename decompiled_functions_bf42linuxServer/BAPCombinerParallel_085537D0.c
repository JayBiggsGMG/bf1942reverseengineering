// Original: ~BAPCombinerParallel
// Cleaned: BAPCombinerParallel
// Address: 0x085537D0


/* dice::bf::ai::BAPCombinerParallel::~BAPCombinerParallel() */

void __thiscall dice::bf::ai::BAPCombinerParallel::~BAPCombinerParallel(BAPCombinerParallel *this)

{
  int *piVar1;
  int *piVar2;
  int *local_1c;
  
  *(undefined ***)this = &PTR_execute_0870c3e8;
  local_1c = (int *)**(int **)(this + 0x14);
  piVar2 = *(int **)(this + 0x14);
  if (local_1c != piVar2) {
    do {
      piVar1 = (int *)local_1c[2];
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 8))(piVar1);
        piVar2 = *(int **)(this + 0x14);
      }
      local_1c = (int *)*local_1c;
    } while (local_1c != piVar2);
  }
  std::_List_base<bool,std::allocator<bool>>::clear
            ((_List_base<bool,std::allocator<bool>> *)(this + 0x20));
  std::__default_alloc_template<true,0>::deallocate(*(void **)(this + 0x20),0xc);
  *(undefined ***)this = &PTR___cxa_pure_virtual_0870c428;
  std::_List_base<dice::bf::ai::BAPStatement*,std::allocator<dice::bf::ai::BAPStatement*>>::clear
            ((_List_base<dice::bf::ai::BAPStatement*,std::allocator<dice::bf::ai::BAPStatement*>> *)
             (this + 0x14));
  std::
  __simple_alloc<std::_List_node<dice::bf::ai::BAPStatement*>,std::__default_alloc_template<true,0>>
  ::deallocate(*(_List_node **)(this + 0x14),1);
  BAPStatement::~BAPStatement((BAPStatement *)this);
  MemoryPool::deallocate((MemoryPool *)s_pool,this,0x24);
  return;
}

